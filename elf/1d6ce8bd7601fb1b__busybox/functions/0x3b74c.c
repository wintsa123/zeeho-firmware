// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c630、FUN_0008b2c4、FUN_000974c8、FUN_00093408、FUN_00099060，使用字符串 "bad magic number"，并访问全局量 DAT_000ab672，根据条件分支处理。
// 名称：FUN_0003b74c
// 地址：0x3b74c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0003b74c(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_130;
  undefined2 local_12c [2];
  undefined2 local_128;
  char local_126;
  byte local_125;
  uint local_124;
  char local_114;
  undefined1 auStack_113 [259];

  FUN_0001c630(0,local_12c,9);
  iVar1 = FUN_0008b2c4(local_12c,&DAT_000ab672,9);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("bad magic number");
  }
  DAT_000d9228 = 1;
  DAT_000d922c = iVar1;
  FUN_00093408(local_12c,0x19);
  uVar2 = FUN_00099060(local_12c[0]);
  if (0x93f < uVar2) {
    uVar2 = FUN_00099060(local_128);
    if (0x1010 < uVar2) {
LAB_0003b79a:
      uVar4 = 0x10;
      goto LAB_0003b79c;
    }
    if (0x93f < uVar2) {
      if (local_126 == '\0') {
        uVar4 = 0xe;
        goto LAB_0003b79c;
      }
      if (local_126 == '\x01') {
        if (local_125 == 0) {
          local_125 = 3;
        }
        else {
LAB_0003b854:
          if (8 < local_125 - 1) {
            uVar4 = 0xf;
            goto LAB_0003b79c;
          }
        }
      }
      else if (local_126 == '\x02') {
        if (local_125 != 0) goto LAB_0003b854;
        local_125 = 1;
      }
      else {
        if (local_126 != '\x03') {
          uVar4 = 0xffffffff;
          goto LAB_0003b79c;
        }
        if (local_125 != 0) goto LAB_0003b854;
        local_125 = 9;
      }
      local_124 = FUN_0009950c(local_124);
      if ((int)(local_124 << 0x14) < 0) goto LAB_0003b79a;
      if ((local_124 & 0xfc000) != 0) {
        uVar4 = 0xfffffff3;
        goto LAB_0003b79c;
      }
      if (local_114 != '\0') {
        FUN_00093408(auStack_113);
      }
      iVar1 = DAT_000d922c;
      if ((local_124 & 0x1000) == 0) {
        iVar1 = DAT_000d9228;
      }
      iVar3 = FUN_0009359c();
      if (iVar3 != iVar1) {
        uVar4 = 2;
        goto LAB_0003b79c;
      }
      if (-1 < (int)(local_124 << 0x19)) {
LAB_0003b882:
        FUN_0003b160(local_124);
        return;
      }
      DAT_000d9228 = 1;
      DAT_000d922c = 0;
      FUN_00093408(&local_130,4);
      iVar3 = FUN_0009950c(local_130);
      for (iVar1 = 0; iVar1 != iVar3; iVar1 = iVar1 + 1) {
        FUN_00093408(&local_130,1);
      }
      iVar1 = DAT_000d922c;
      if ((local_124 & 0x1000) == 0) {
        iVar1 = DAT_000d9228;
      }
      iVar3 = FUN_0009359c();
      if (iVar3 == iVar1) goto LAB_0003b882;
    }
  }
  uVar4 = 3;
LAB_0003b79c:
                    /* WARNING: Subroutine does not return */
  FUN_000974c8("header_error %d",uVar4);
}
