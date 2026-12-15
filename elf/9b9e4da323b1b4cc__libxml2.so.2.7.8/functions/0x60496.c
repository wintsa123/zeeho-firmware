// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00060364、FUN_00059d38，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00060496
// 地址：0x60496
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00060496(undefined4 *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;

  while( true ) {
    cVar1 = *(char *)*param_1;
    if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
    *param_1 = (char *)*param_1 + 1;
  }
  while( true ) {
    pcVar2 = (char *)*param_1;
    cVar1 = *pcVar2;
    if (cVar1 != '*') {
      if (cVar1 == 'd') {
        if (pcVar2[1] != 'i') {
          return;
        }
        bVar5 = pcVar2[2] == 'v';
      }
      else {
        if ((cVar1 != 'm') || (pcVar2[1] != 'o')) {
          return;
        }
        bVar5 = pcVar2[2] == 'd';
      }
      if (!bVar5) {
        return;
      }
    }
    uVar4 = *(undefined4 *)(param_1[8] + 0xc);
    if (cVar1 == '*') {
      uVar3 = 0;
      *param_1 = pcVar2 + 1;
    }
    else if (cVar1 == 'd') {
      uVar3 = 1;
      *param_1 = pcVar2 + 3;
    }
    else if (cVar1 == 'm') {
      uVar3 = 2;
      *param_1 = pcVar2 + 3;
    }
    else {
      uVar3 = 0xffffffff;
    }
    while( true ) {
      cVar1 = *(char *)*param_1;
      if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
      *param_1 = (char *)*param_1 + 1;
    }
    FUN_00060364(param_1);
    if (param_1[2] != 0) break;
    FUN_00059d38(param_1[8],uVar4,*(undefined4 *)(param_1[8] + 0xc),6,uVar3,0,0,0,0);
    while( true ) {
      cVar1 = *(char *)*param_1;
      if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
      *param_1 = (char *)*param_1 + 1;
    }
  }
  return;
}
