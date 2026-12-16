// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、FUN_0001129c、FUN_00011508、FUN_0001122c、got，使用字符串 "%s ERROR: Short h5 packet "，并访问全局量 DAT_00024190，按多分支选择处理路径。
// 名称：FUN_0001212c
// 地址：0x1212c
// 组件：chipcheck
// 反编译器：Ghidra 12.2

undefined4 FUN_0001212c(byte *param_1,char *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint param2;
  uint param3;
  undefined4 uVar4;
  int local_24;
  char *local_14;

  local_24 = param_3;
  local_14 = param_2;
  do {
    while( true ) {
      if (local_24 == 0) {
        return 0;
      }
      if (*(int *)(param_1 + 8) == 0) break;
      if (*local_14 == -0x40) {
        printf("%s ERROR: Short h5 packet\n","Feasycom");
        FUN_0001129c(*(undefined4 *)(param_1 + 0x18));
        param_1[0xc] = 1;
        param_1[0xd] = 0;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        param_1[8] = 0;
        param_1[9] = 0;
        param_1[10] = 0;
        param_1[0xb] = 0;
      }
      else {
        FUN_00011508(param_1,*local_14);
      }
      local_14 = local_14 + 1;
      local_24 = local_24 + -1;
    }
    switch(*(undefined4 *)(param_1 + 0xc)) {
    case 0:
      if (*local_14 == -0x40) {
        param_1[0xc] = 1;
        param_1[0xd] = 0;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
      }
      local_14 = local_14 + 1;
      local_24 = local_24 + -1;
      break;
    case 1:
      if (*local_14 == -0x40) {
        local_14 = local_14 + 1;
        local_24 = local_24 + -1;
      }
      else {
        param_1[0xc] = 2;
        param_1[0xd] = 0;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        param_1[8] = 4;
        param_1[9] = 0;
        param_1[10] = 0;
        param_1[0xb] = 0;
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        param_1[0x12] = 0;
        param_1[0x13] = 0;
        param_1[6] = 0xff;
        param_1[7] = 0xff;
        uVar4 = FUN_0001122c(0x1005);
        *(undefined4 *)(param_1 + 0x18) = uVar4;
        if (*(int *)(param_1 + 0x18) == 0) {
          printf("%s ERROR: Can\'t alloc skb for new pkt\n","Feasycom");
          param_1[0xc] = 0;
          param_1[0xd] = 0;
          param_1[0xe] = 0;
          param_1[0xf] = 0;
          param_1[8] = 0;
          param_1[9] = 0;
          param_1[10] = 0;
          param_1[0xb] = 0;
          return 0;
        }
      }
      break;
    case 2:
      if ((byte)~(*(char *)(*(int *)(*(int *)(param_1 + 0x18) + 8) + 2) +
                 *(char *)(*(int *)(*(int *)(param_1 + 0x18) + 8) + 1) +
                 **(char **)(*(int *)(param_1 + 0x18) + 8)) ==
          *(byte *)(*(int *)(*(int *)(param_1 + 0x18) + 8) + 3)) {
        if ((**(char **)(*(int *)(param_1 + 0x18) + 8) < '\0') &&
           ((**(byte **)(*(int *)(param_1 + 0x18) + 8) & 7) != *param_1)) {
          bVar1 = **(byte **)(*(int *)(param_1 + 0x18) + 8);
          printf("%s ERROR: Out-of-order packet arrived, got(%u)expected(%u)\n","Feasycom",
                 **(byte **)(*(int *)(param_1 + 0x18) + 8) & 7,(uint)*param_1);
          param_1[3] = 1;
          FUN_0001129c(*(undefined4 *)(param_1 + 0x18));
          param_1[0xc] = 0;
          param_1[0xd] = 0;
          param_1[0xe] = 0;
          param_1[0xf] = 0;
          param_1[8] = 0;
          param_1[9] = 0;
          param_1[10] = 0;
          param_1[0xb] = 0;
          if ((DAT_00024190 == 3) && (DAT_000241c0 == DAT_000241bc)) {
            DAT_0002417c = bVar1 & 7;
          }
        }
        else {
          param_1[0xc] = 3;
          param_1[0xd] = 0;
          param_1[0xe] = 0;
          param_1[0xf] = 0;
          *(uint *)(param_1 + 8) =
               (uint)*(byte *)(*(int *)(*(int *)(param_1 + 0x18) + 8) + 2) * 0x10 +
               (uint)(*(byte *)(*(int *)(*(int *)(param_1 + 0x18) + 8) + 1) >> 4);
        }
      }
      else {
        printf("%s ERROR: h5 hdr checksum error\n","Feasycom");
        FUN_0001129c(*(undefined4 *)(param_1 + 0x18));
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        param_1[8] = 0;
        param_1[9] = 0;
        param_1[10] = 0;
        param_1[0xb] = 0;
      }
      break;
    case 3:
      if ((**(byte **)(*(int *)(param_1 + 0x18) + 8) & 0x40) == 0) {
        FUN_00011fe4(param_1);
      }
      else {
        param_1[0xc] = 4;
        param_1[0xd] = 0;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        param_1[8] = 2;
        param_1[9] = 0;
        param_1[10] = 0;
        param_1[0xb] = 0;
      }
      break;
    case 4:
      iVar2 = FUN_00011188(*(undefined2 *)(param_1 + 6));
      iVar3 = FUN_0001140c(param_1);
      if (iVar2 == iVar3) {
        FUN_0001130c(*(undefined4 *)(param_1 + 0x18),*(int *)(*(int *)(param_1 + 0x18) + 4) + -2);
        FUN_00011fe4(param_1);
      }
      else {
        param2 = FUN_00011188(*(undefined2 *)(param_1 + 6));
        param3 = FUN_0001140c(param_1);
        printf("%s ERROR: Checksum failed, computed %04x received %04x\n","Feasycom",param2,param3);
        FUN_0001129c(*(undefined4 *)(param_1 + 0x18));
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        param_1[8] = 0;
        param_1[9] = 0;
        param_1[10] = 0;
        param_1[0xb] = 0;
      }
    }
  } while( true );
}
