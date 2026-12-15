// 功能：QFileOpenEvent：打开 File。
// 名称：openFile
// 地址：0x41ae9100
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileOpenEvent::openFile(QFile&, QFlags<QIODevice::OpenModeFlag>) const */

void __thiscall QFileOpenEvent::openFile(undefined4 param_1_00,QString *param_1,undefined4 param_3)

{
  QFile::setFileName(param_1);
                    /* WARNING: Could not recover jumptable at 0x41ae911c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x34))(param_1,param_3);
  return;
}
