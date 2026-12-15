// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_00080ebc、FUN_0009ca36、FUN_00097726、FUN_0009c61e，使用字符串 "read error"，并访问全局量 LAB_0007d33e，根据条件分支处理。
// 名称：FUN_0007d2e4
// 地址：0x7d2e4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007d2e4(char *param_1,undefined1 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int unaff_r8;
  undefined1 auStack_b4 [60];
  undefined1 auStack_78 [84];

  if (param_1 == (char *)0x0) {
    if (param_2 == (undefined1 *)0x0) {
      return;
    }
    unaff_r8 = FUN_0008b934(param_2);
    puVar2 = param_2;
  }
  else {
    if ((*param_1 != '-') || (param_1[1] != '\0')) {
      param_2 = (undefined1 *)FUN_00080ebc(param_1);
    }
    puVar2 = auStack_b4;
  }
  do {
    if (param_1 == (char *)0x0) {
      if (unaff_r8 < 0x3a) {
        iVar1 = unaff_r8;
        goto LAB_0007d33e;
      }
      iVar1 = 0x39;
    }
    else {
      iVar1 = FUN_0009ca36(puVar2,1,0x39,param_2);
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00097726("read error");
      }
LAB_0007d33e:
      if (iVar1 == 0) {
        if ((param_1 != (char *)0x0) && ((*param_1 != '-' || (param_1[1] != '\0')))) {
          FUN_0009c61e(param_2);
        }
        return;
      }
    }
    FUN_000903a4(auStack_78,puVar2,iVar1,
                 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/=");
    if (param_1 == (char *)0x0) {
      puVar2 = puVar2 + iVar1;
      unaff_r8 = unaff_r8 - iVar1;
    }
    else {
      FUN_0008f540(param_3);
    }
    FUN_0009cd58(auStack_78,1,(iVar1 + 2U) / 3 << 2,&DAT_000d9120);
  } while( true );
}
