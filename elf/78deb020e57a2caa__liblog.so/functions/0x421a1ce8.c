// 功能：实现 android_log_processLogBuffer：解析输入并执行相应处理流程；调用 fputs，使用字符串 "+++ LOG: entry too small "，并访问全局量 LAB_421a1d2a，根据条件分支处理。
// 名称：android_log_processLogBuffer
// 地址：0x421a1ce8
// 组件：liblog.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 android_log_processLogBuffer(ushort *param_1,undefined4 *param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  char *pcVar8;

  *param_2 = *(undefined4 *)(param_1 + 6);
  uVar5 = *(undefined4 *)(param_1 + 0xc);
  uVar7 = *(undefined4 *)(param_1 + 0xe);
  param_2[1] = *(undefined4 *)(param_1 + 8);
  uVar2 = *(undefined4 *)(param_1 + 2);
  param_2[2] = uVar5;
  param_2[3] = uVar7;
  uVar6 = (uint)*param_1;
  param_2[5] = uVar2;
  param_2[6] = *(undefined4 *)(param_1 + 4);
  if (uVar6 < 3) {
    fputs("+++ LOG: entry too small\n",_DAT_840172c8);
    uVar2 = 0xffffffff;
  }
  else {
    iVar3 = -1;
    pcVar8 = (char *)((int)param_1 + 0x21);
    for (iVar4 = 1; iVar4 < (int)uVar6; iVar4 = iVar4 + 1) {
      if (*pcVar8 == '\0') {
        if (iVar3 != -1) goto LAB_421a1d2a;
        iVar3 = iVar4 + 1;
      }
      pcVar8 = pcVar8 + 1;
    }
    if (iVar3 == -1) {
      param_2[4] = 3;
      param_2[8] = uVar6;
      param_2[9] = param_1 + 0x10;
      param_2[7] = &DAT_421a3109;
    }
    else {
      iVar4 = uVar6 - 1;
      *(undefined1 *)((int)param_1 + uVar6 + 0x1f) = 0;
LAB_421a1d2a:
      uVar1 = param_1[0x10];
      param_2[7] = (char *)((int)param_1 + 0x21);
      param_2[8] = iVar4 - iVar3;
      param_2[4] = (uint)(byte)uVar1;
      param_2[9] = (int)(param_1 + 0x10) + iVar3;
    }
    uVar2 = 0;
  }
  return uVar2;
}
