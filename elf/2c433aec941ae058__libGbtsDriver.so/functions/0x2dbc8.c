// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 driver_get_log_level、fprintf、get_tag_name、patch_qcom_get_addr_from_file、driver_get_baudrate，使用字符串 "[GOC-D] nvm patch,type:0x%x,length:%d%s"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002dbc8
// 地址：0x2dbc8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0002dbc8(byte *param_1)

{
  ushort uVar1;
  uint3 uVar2;
  FILE *param0;
  byte bVar3;
  int iVar4;
  char *param3;
  ushort *puVar5;
  byte local_20 [8];

  uVar2 = *(uint3 *)(param_1 + 1);
  iVar4 = driver_get_log_level();
  if (1 < iVar4) {
    fprintf(stdout,"[GOC-D] nvm patch,type:0x%x,length:%d%s",(uint)*param_1,
            (uint)*(uint3 *)(param_1 + 1),"\n");
  }
  for (puVar5 = (ushort *)(param_1 + 4); puVar5 < param_1 + uVar2 + 4;
      puVar5 = (ushort *)((int)puVar5 + puVar5[1] + 0xc)) {
    iVar4 = driver_get_log_level();
    param0 = stdout;
    if (1 < iVar4) {
      uVar1 = *puVar5;
      param3 = (char *)get_tag_name((char)uVar1);
      fprintf(param0,"[GOC-D] %02x:%s,%d%s",(uint)uVar1,param3,(uint)puVar5[1],"\n");
    }
    uVar1 = *puVar5;
    if (uVar1 == 2) {
      local_20[0] = 0;
      local_20[1] = 0;
      local_20[2] = 0;
      local_20[3] = 0;
      local_20[4] = 0;
      local_20[5] = 0;
      iVar4 = patch_qcom_get_addr_from_file(local_20);
      if (iVar4 != 0) {
        for (iVar4 = 0; iVar4 < 6; iVar4 = iVar4 + 1) {
          *(byte *)((int)puVar5 + iVar4 + 0xc) = local_20[5 - iVar4];
        }
      }
      iVar4 = driver_get_log_level();
      if (1 < iVar4) {
        fprintf(stdout,"[GOC-D] nvm BD_ADDR %02X:%02X:%02X:%02X:%02X:%02X%s",(uint)(byte)puVar5[6],
                (uint)*(byte *)((int)puVar5 + 0xd),(uint)(byte)puVar5[7],
                (uint)*(byte *)((int)puVar5 + 0xf),(uint)(byte)puVar5[8],
                (uint)*(byte *)((int)puVar5 + 0x11),"\n");
      }
    }
    else if (uVar1 == 0x11) {
      *(byte *)((int)puVar5 + 0xd) = 1;
      driver_get_baudrate();
      bVar3 = FUN_0002d5a0();
      *(byte *)(puVar5 + 7) = bVar3;
    }
    else if (uVar1 == 0x2c) {
      iVar4 = driver_get_log_level();
      if (1 < iVar4) {
        fprintf(stdout,"[GOC-D] nvm sco_route:0x%x,%d%s",(uint)(byte)puVar5[6],enable_i2s,"\n");
      }
      if (enable_i2s == 0) {
        *(byte *)(puVar5 + 6) = 0x2f;
      }
      else {
        iVar4 = driver_get_log_level();
        if (0 < iVar4) {
          fprintf(stderr,"[GOC-E] pre clk:%x%s",(uint)puVar5[9],"\n");
        }
        *(byte *)(puVar5 + 6) = 0x6f;
        *(byte *)(puVar5 + 9) = 0;
        *(byte *)((int)puVar5 + 0x13) = 5;
        *(byte *)(puVar5 + 10) = 0x1f;
        *(byte *)((int)puVar5 + 0x15) = 0x44;
        iVar4 = driver_get_log_level();
        if (0 < iVar4) {
          bVar3 = *(byte *)((int)puVar5 + 0x15);
          fprintf(stderr,"[GOC-E] frame sync:%d,role:%d,new clk:%d,fdiv:%d,invert:%d%s",bVar3 & 0xf,
                  (bVar3 & 0x1f) >> 4,(uint)puVar5[9],(uint)(byte)puVar5[10],(uint)(bVar3 >> 5),"\n"
                 );
        }
      }
      iVar4 = driver_get_log_level();
      if (1 < iVar4) {
        fprintf(stdout,"[GOC-D] modified sco_route:0x%x%s",(uint)(byte)puVar5[6],"\n");
      }
    }
  }
  return;
}
