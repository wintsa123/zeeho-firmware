// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlXPathErr、FUN_00060846、FUN_00059d38，操作全局量 LAB_00060976、LAB_000609e2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00060950
// 地址：0x60950
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00060950(undefined4 *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar4 = *(undefined4 *)(param_1[8] + 0xc);
  while( true ) {
    pcVar2 = (char *)*param_1;
    cVar1 = *pcVar2;
    if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
    *param_1 = pcVar2 + 1;
  }
  if (cVar1 != '[') {
LAB_00060976:
    xmlXPathErr(param_1,6);
    return;
  }
  do {
    do {
      *param_1 = pcVar2 + 1;
      pcVar2 = (char *)*param_1;
      cVar1 = *pcVar2;
    } while (cVar1 == ' ');
  } while (((byte)(cVar1 - 9U) < 2) || (cVar1 == '\r'));
  *(undefined4 *)(param_1[8] + 0xc) = 0xffffffff;
  FUN_00060846(param_1,param_2 != 0);
  if (param_1[2] == 0) {
    if (*(char *)*param_1 != ']') goto LAB_00060976;
    if (param_2 == 0) {
      uVar3 = 0x10;
    }
    else {
      uVar3 = 0x11;
    }
    FUN_00059d38(param_1[8],uVar4,*(undefined4 *)(param_1[8] + 0xc),uVar3,0,0,0,0,0);
    pcVar2 = (char *)*param_1;
    if (*pcVar2 == '\0') goto LAB_000609e2;
    do {
      *param_1 = pcVar2 + 1;
LAB_000609e2:
      pcVar2 = (char *)*param_1;
      cVar1 = *pcVar2;
    } while (((cVar1 == ' ') || ((byte)(cVar1 - 9U) < 2)) || (cVar1 == '\r'));
  }
  return;
}
