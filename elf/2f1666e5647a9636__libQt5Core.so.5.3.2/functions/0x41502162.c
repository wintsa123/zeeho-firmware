// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::QString、FUN_414fc2bc、memcpy，读写参数对象字段，返回处理结果。
// 名称：FUN_41502162
// 地址：0x41502162
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_41502162(QString *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  void *__src;
  int iVar1;
  void *__dest;
  int iVar2;

  QString::QString(param_1,*(int *)(*(int *)(*param_2 + 4) + 8) + 2,0,*(int *)(*param_2 + 4),param_4
                  );
  iVar1 = *(int *)param_1;
  iVar2 = ((undefined4 *)*param_2)[1];
  __dest = (void *)(iVar1 + *(int *)(iVar1 + 0xc) + 2);
  *(undefined2 *)(iVar1 + *(int *)(iVar1 + 0xc)) = **(undefined2 **)*param_2;
  __src = (void *)FUN_414fc2bc(iVar2);
  iVar1 = *(int *)(iVar2 + 8);
  memcpy(__dest,__src,iVar1 << 1);
  *(undefined2 *)((int)__dest + iVar1 * 2) = *(undefined2 *)param_2[1];
  return param_1;
}
