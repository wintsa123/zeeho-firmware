// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ddf4、FUN_0009de18、FUN_0009de40、FUN_0009dd3c、FUN_0009def0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009df2c
// 地址：0x9df2c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0009df2c(int param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;

  iVar4 = param_1;
  do {
    if (*(int *)(iVar4 + 0x94) != 0) {
      cVar3 = *(char *)(param_1 + 0x28);
      if (cVar3 == '\x10') {
        FUN_0009ddf4(iVar4 + 0x94);
      }
      else if (cVar3 == '\x18') {
        FUN_0009de18();
      }
      else if (cVar3 == ' ') {
        FUN_0009de40();
      }
      else {
        FUN_0009dd3c();
      }
    }
    if (*(int *)(iVar4 + 0x98) != 0) {
      if (*(char *)(param_1 + 0x30) == '\x03') {
        FUN_0009def0(iVar4 + 0x98);
      }
      else if (*(char *)(param_1 + 0x30) == '\x06') {
        FUN_0009df18();
      }
      else {
        FUN_0009ddd0();
      }
    }
    if (*(int *)(iVar4 + 0xa0) != 0) {
      if (*(char *)(param_1 + 0x2e) == '\x10') {
        FUN_0009de64(iVar4 + 0xa0);
      }
      else if (*(char *)(param_1 + 0x2e) == ' ') {
        FUN_0009de88();
      }
      else {
        FUN_0009dd88();
      }
    }
    if (*(int *)(iVar4 + 0xa4) != 0) {
      cVar3 = *(char *)(param_1 + 0x2e);
      if (cVar3 == '\x10') {
        FUN_0009dea8();
        cVar3 = *(char *)(param_1 + 0x2e);
      }
      if (cVar3 == ' ') {
        FUN_0009dec8();
      }
      else {
        FUN_0009dda8(iVar4 + 0xa4);
      }
    }
    iVar4 = iVar4 + 0x70;
  } while (iVar4 != param_1 + 0x3f0);
  iVar4 = param_1 + 0x264;
  do {
    piVar1 = (int *)(param_1 + 0x468);
    iVar2 = param_1 + 0x468;
    param_1 = param_1 + 0x44;
    if (*piVar1 != 0) {
      FUN_0009dd64(iVar2);
    }
  } while (param_1 != iVar4);
  return 0;
}
