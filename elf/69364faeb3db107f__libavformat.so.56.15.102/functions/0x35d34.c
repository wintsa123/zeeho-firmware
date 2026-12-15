// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_rl32、avio_rl16、avio_r8、avformat_new_stream、avpriv_set_pts_info，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00035d34
// 地址：0x35d34
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00035d34(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;

  puVar4 = *(undefined4 **)(param_1 + 0xc);
  uVar5 = *(undefined4 *)(param_1 + 0x10);
  iVar1 = avio_rl32(uVar5);
  if (iVar1 == 0x55aa0000) {
    uVar2 = avio_rl32(uVar5);
    puVar4[2] = uVar2;
    uVar2 = avio_rl16(uVar5);
    puVar4[3] = uVar2;
    uVar2 = avio_rl16(uVar5);
    puVar4[4] = uVar2;
    uVar2 = avio_rl32(uVar5);
    puVar4[5] = uVar2;
    uVar2 = avio_r8(uVar5);
    puVar4[6] = uVar2;
    uVar2 = avio_r8(uVar5);
    puVar4[7] = uVar2;
    uVar5 = avio_rl16(uVar5);
    puVar4[8] = uVar5;
    if (((puVar4[5] == 0x5622) && (puVar4[6] == 0x10)) && (puVar4[7] == 0)) {
      puVar4[0x13] = 0;
      *(undefined8 *)(puVar4 + 0xc) = 0;
      *(undefined8 *)(puVar4 + 10) = 0;
      puVar3 = (undefined4 *)avformat_new_stream(param_1,0);
      if (puVar3 != (undefined4 *)0x0) {
        avpriv_set_pts_info(puVar3,0x20,1,0xc);
        iVar1 = puVar3[2];
        uVar5 = puVar4[4];
        uVar2 = puVar4[3];
        puVar4[1] = *puVar3;
        *(undefined4 *)(iVar1 + 8) = 0;
        *(undefined4 *)(iVar1 + 0x78) = uVar2;
        *(undefined4 *)(iVar1 + 0x7c) = uVar5;
        *(undefined4 *)(iVar1 + 0x30) = 0x5f;
        *(undefined4 *)(iVar1 + 0x34) = 0;
        puVar3 = (undefined4 *)avformat_new_stream(param_1,0);
        if (puVar3 != (undefined4 *)0x0) {
          avpriv_set_pts_info(puVar3,0x20,1,0x5622);
          iVar1 = puVar3[2];
          *puVar4 = *puVar3;
          *(char **)(iVar1 + 0x30) = "4";
          *(undefined4 *)(iVar1 + 0x34) = 0;
          *(undefined4 *)(iVar1 + 0x19c) = 0x5622;
          *(undefined4 *)(iVar1 + 0x1c0) = 4;
          *(undefined4 *)(iVar1 + 0x1c4) = 0;
          *(undefined4 *)(iVar1 + 0x318) = 8;
          *(undefined4 *)(iVar1 + 0x48) = 0x2b110;
          *(undefined4 *)(iVar1 + 8) = 1;
          *(undefined4 *)(iVar1 + 0x1a0) = 1;
          return 0;
        }
      }
      return 0xfffffff4;
    }
  }
  return 0xbebbb1b7;
}
