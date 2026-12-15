// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41573550、FUN_415dc808、getcwd、QByteArray::QByteArray、FUN_415735c4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415776a6
// 地址：0x415776a6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415776a6(undefined4 *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  QByteArray aQStack_109c [4];
  undefined4 local_1098;
  undefined4 local_1094;
  undefined4 local_1090;
  undefined2 local_108c;
  undefined1 auStack_1088 [108];
  char acStack_101c [4104];

  FUN_41573550();
  iVar1 = FUN_415dc808(".",auStack_1088);
  if (iVar1 == 0) {
    pcVar2 = getcwd(acStack_101c,0x1000);
    if (pcVar2 != (char *)0x0) {
      QByteArray::QByteArray(aQStack_109c,acStack_101c,-1);
      FUN_415735c4(&local_1098,aQStack_109c,0);
      uVar3 = *param_1;
      *param_1 = local_1098;
      uVar4 = param_1[1];
      param_1[1] = local_1094;
      *(undefined2 *)(param_1 + 3) = local_108c;
      param_1[2] = local_1090;
      local_1098 = uVar3;
      local_1094 = uVar4;
      FUN_4154ead6(&local_1098);
      FUN_414d7bbc(aQStack_109c);
    }
  }
  return param_1;
}
