// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_000139c0、close、__errno_location、FUN_000129f2、QObject::~QObject，操作全局量 PTR_LAB_000140ac_1_00027ea8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00013a20
// 地址：0x13a20
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

QObject * FUN_00013a20(QObject *param_1)

{
  int iVar1;
  int *piVar2;
  int __fd;

  *(undefined ***)param_1 = &PTR_LAB_000140ac_1_00027ea8;
  FUN_000139c0();
  __fd = *(int *)(param_1 + 0xc);
  if (-1 < __fd) {
    do {
      iVar1 = close(__fd);
      if (iVar1 != -1) break;
      piVar2 = __errno_location();
    } while (*piVar2 == 4);
  }
  FUN_000129f2(param_1 + 8);
  QObject::~QObject(param_1);
  return param_1;
}
