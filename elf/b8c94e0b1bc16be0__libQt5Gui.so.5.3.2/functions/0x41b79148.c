// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 strlen、QString::fromLatin1_helper、FUN_41ad6ade、QPageSize::name、FUN_41ad6a76，操作全局量 DAT_41bef36c、DAT_41bef378，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b79148
// 地址：0x41b79148
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b79148(int param_1,int param_2,int *param_3)

{
  size_t sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  char *__s;
  int local_1c;

  *(int *)(param_1 + 8) = param_2;
  iVar3 = *(int *)(&DAT_41bef36c + param_2 * 0x28);
  if (iVar3 == 0) {
    uVar2 = (&DAT_41bef378)[param_2 * 10];
    uVar4 = (&DAT_41bef37c)[param_2 * 10];
  }
  else {
    uVar2 = (&DAT_41bef380)[param_2 * 10];
    uVar4 = (&DAT_41bef384)[param_2 * 10];
  }
  *(undefined4 *)(param_1 + 0x20) = uVar4;
  *(int *)(param_1 + 0x24) = iVar3;
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  __s = (char *)(&DAT_41bef388)[param_2 * 10];
  local_1c = param_2;
  if (__s == (char *)0x0) {
    sVar1 = 0xffffffff;
  }
  else {
    sVar1 = strlen(__s);
  }
  uVar2 = QString::fromLatin1_helper(__s,sVar1);
  local_1c = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = uVar2;
  FUN_41ad6ade((QString *)&local_1c);
  if (*(int *)(*param_3 + 4) == 0) {
    QPageSize::name((QPageSize *)&local_1c,param_2);
  }
  else {
    local_1c = *param_3;
    FUN_41ad6a76();
  }
  QString::operator=((QString *)(param_1 + 0x14),(QString *)&local_1c);
  FUN_41ad6ade((QString *)&local_1c);
  *(undefined4 *)(param_1 + 0x18) = (&DAT_41bef368)[param_2 * 10];
  uVar2 = (&DAT_41bef374)[param_2 * 10];
  *(undefined4 *)(param_1 + 0xc) = (&DAT_41bef370)[param_2 * 10];
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  return;
}
