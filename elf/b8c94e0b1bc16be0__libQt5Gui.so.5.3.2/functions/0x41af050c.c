// 功能：实现 appSaveState：设置、写入或发送数据；调用 QPlatformSessionManager::appSaveState，操作全局量 LAB_41ac4f00，返回处理结果。
// 名称：appSaveState
// 地址：0x41af050c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformSessionManager::appSaveState() */

void QPlatformSessionManager::appSaveState(void)

{
  (*(code *)&LAB_41ac4f00)(*(undefined4 *)(QCoreApplication::self + 4));
  return;
}
