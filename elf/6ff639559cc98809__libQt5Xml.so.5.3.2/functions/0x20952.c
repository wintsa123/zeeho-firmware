// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、QHashData::firstNode、FUN_00020426、FUN_00021d6a、thunk_FUN_00021d8c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00020952
// 地址：0x20952
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00020952(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int local_1c;
  undefined4 uStack_18;

  iVar4 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  puVar1 = operator_new(0x10);
  *puVar1 = 1;
  puVar1[1] = &QHashData::shared_null;
  puVar1[2] = param_2;
  *(undefined2 *)(puVar1 + 3) = *(undefined2 *)(param_1 + 0xc);
  local_1c = QHashData::firstNode(*(QHashData **)(param_1 + 4));
  while( true ) {
    if (local_1c == *(int *)(param_1 + 4)) break;
    pcVar3 = *(code **)(**(int **)(local_1c + 0xc) + 0x20);
    iVar2 = (*pcVar3)(*(int **)(local_1c + 0xc),1,*(int *)(param_1 + 4),pcVar3,iVar4);
    *(int *)(iVar2 + 0x10) = param_2;
    *(byte *)(iVar2 + 0x2c) = *(byte *)(iVar2 + 0x2c) | 2;
    FUN_00020426(puVar1,iVar2);
    FUN_00021d6a(&local_1c);
  }
  thunk_FUN_00021d8c(puVar1);
  return puVar1;
}
