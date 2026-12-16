// 功能：实现 qDeleteInEventHandler：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0x415aa4b2，返回处理结果。
// 名称：qDeleteInEventHandler
// 地址：0x415aa4ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qDeleteInEventHandler(QObject*) */

void qDeleteInEventHandler(QObject *param_1)

{
  if (param_1 == (QObject *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x415aa4b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x10))();
  return;
}
