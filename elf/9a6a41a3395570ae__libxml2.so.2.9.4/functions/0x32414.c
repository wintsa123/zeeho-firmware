// 功能：实现 xmlCharEncInFunc：处理相关业务逻辑；调用 xmlBufferShrink、xmlBufferGrow、FUN_00030e60、snprintf、FUN_00030df0，使用字符串 "0x%02X 0x%02X 0x%02X 0x%02X"，并访问全局量 LAB_000324f2，根据条件分支处理。
// 名称：xmlCharEncInFunc
// 地址：0x32414
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlCharEncInFunc(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  byte *pbVar2;
  code *pcVar3;
  int iVar4;
  int local_54;
  int local_50;
  char acStack_4c [49];
  undefined1 local_1b;

  if (param_1 == 0 || (param_2 == (int *)0x0 || param_3 == (undefined4 *)0x0)) {
    return -1;
  }
  local_50 = param_3[1];
  if (local_50 == 0) {
    return 0;
  }
  iVar4 = param_2[1];
  local_54 = (param_2[2] + -1) - iVar4;
  if (local_50 * 2 < local_54) {
    pcVar3 = *(code **)(param_1 + 4);
    if (pcVar3 == (code *)0x0) goto LAB_000324f2;
LAB_0003245c:
    iVar4 = (*pcVar3)(*param_2 + iVar4,&local_54,*param_3,&local_50);
    xmlBufferShrink(param_3,local_50);
    iVar1 = param_2[1];
    param_2[1] = iVar1 + local_54;
    *(undefined1 *)(*param_2 + iVar1 + local_54) = 0;
LAB_00032480:
    if (iVar4 != -2) {
      if (iVar4 != -3) goto LAB_0003248a;
LAB_00032488:
      iVar4 = 0;
      goto LAB_0003248a;
    }
  }
  else {
    xmlBufferGrow(param_2,local_50 * 2 + param_2[2]);
    iVar4 = param_2[1];
    pcVar3 = *(code **)(param_1 + 4);
    local_54 = (param_2[2] + -1) - iVar4;
    if (pcVar3 != (code *)0x0) goto LAB_0003245c;
LAB_000324f2:
    if (*(int *)(param_1 + 0xc) != 0) {
      iVar4 = FUN_00030e60(*(int *)(param_1 + 0xc),*param_2 + iVar4,&local_54,*param_3,&local_50);
      xmlBufferShrink(param_3,local_50);
      iVar1 = param_2[1];
      param_2[1] = iVar1 + local_54;
      *(undefined1 *)(*param_2 + iVar1 + local_54) = 0;
      if (iVar4 != -1) goto LAB_00032480;
      goto LAB_00032488;
    }
  }
  pbVar2 = (byte *)*param_3;
  iVar4 = -2;
  snprintf(acStack_4c,0x31,"0x%02X 0x%02X 0x%02X 0x%02X",(uint)*pbVar2,(uint)pbVar2[1],
           (uint)pbVar2[2],(uint)pbVar2[3]);
  local_1b = 0;
  FUN_00030df0(0x1773,"input conversion failed due to input error, bytes %s\n",acStack_4c);
LAB_0003248a:
  if (local_54 != 0) {
    iVar4 = local_54;
  }
  return iVar4;
}
