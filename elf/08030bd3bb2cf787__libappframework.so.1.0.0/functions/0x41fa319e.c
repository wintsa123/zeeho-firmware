// 功能：在嵌套映射中按 key 查找内层 QMap<int,QSharedPointer<ImplicitRule>> 并拷贝构造；key 不存在时使用传入的默认 QMap。
// 名称：FUN_41fa319e
// 地址：0x41fa319e
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

QMap<int,QSharedPointer<spappframework::ImplicitRule>> *
FUN_41fa319e(QMap<int,QSharedPointer<spappframework::ImplicitRule>> *param_1,
            QMapData<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>> *param_2,
            int *param_3,QMap *param_4)

{
  int iVar1;

  iVar1 = QMapData<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>>::findNode
                    (param_2,param_3);
  if (iVar1 != 0) {
    param_4 = (QMap *)(iVar1 + 0x10);
  }
  QMap<int,QSharedPointer<spappframework::ImplicitRule>>::QMap(param_1,param_4);
  return param_1;
}
