// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00060364、FUN_00060496、FUN_00059d38，操作全局量 LAB_000605b8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006056a
// 地址：0x6056a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0006056a(undefined4 *param_1)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;

  FUN_00060364();
  if ((param_1[2] == 0) && (FUN_00060496(param_1), param_1[2] == 0)) {
    while( true ) {
      cVar2 = *(char *)*param_1;
      if ((cVar2 != ' ') && ((1 < (byte)(cVar2 - 9U) && (cVar2 != '\r')))) break;
      *param_1 = (char *)*param_1 + 1;
    }
    while( true ) {
      cVar2 = *(char *)*param_1;
      if ((cVar2 != '+') && (cVar2 != '-')) break;
      uVar3 = *(undefined4 *)(param_1[8] + 0xc);
      if (cVar2 == '+') {
        cVar2 = '\x01';
LAB_000605b8:
        *param_1 = (char *)*param_1 + 1;
      }
      else if (cVar2 != '\0') {
        cVar2 = '\0';
        goto LAB_000605b8;
      }
      while( true ) {
        cVar1 = *(char *)*param_1;
        if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
        *param_1 = (char *)*param_1 + 1;
      }
      FUN_00060364(param_1);
      if (param_1[2] != 0) {
        return;
      }
      FUN_00060496(param_1);
      if (param_1[2] != 0) {
        return;
      }
      FUN_00059d38(param_1[8],uVar3,*(undefined4 *)(param_1[8] + 0xc),5,cVar2,0,0,0,0);
      while( true ) {
        cVar2 = *(char *)*param_1;
        if (((cVar2 != ' ') && (1 < (byte)(cVar2 - 9U))) && (cVar2 != '\r')) break;
        *param_1 = (char *)*param_1 + 1;
      }
    }
  }
  return;
}
