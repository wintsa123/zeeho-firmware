// 功能：ECIntegration：停止 Mirror。
// 名称：stopMirror
// 地址：0x28614
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::stopMirror() */

void __thiscall easyconnect_service::ECIntegration::stopMirror(ECIntegration *this)

{
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  local_1c[4] = -0x3a;
  local_1c[5] = '\0';
  local_1c[6] = '\0';
  local_1c[7] = '\0';
  local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
  local_10 = "void easyconnect_service::ECIntegration::stopMirror()";
  local_c = "default";
  QMessageLogger::debug(local_1c,"[QT][ECIntegration]%s %d.\n","stopMirror");
  (**(code **)(**(int **)(this + 4) + 0x10))();
  return;
}
