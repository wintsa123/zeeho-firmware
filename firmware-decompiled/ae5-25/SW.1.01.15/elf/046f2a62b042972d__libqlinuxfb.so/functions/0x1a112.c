// 功能：功能未能确认；可见对 QMessageLogger::warning、QPlatformIntegration::screenAdded 的调用。
// 名称：FUN_0001a112
// 地址：0x1a112
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void FUN_0001a112(QPlatformScreen *param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar1 = FUN_0001a3ea(*(undefined4 *)(param_1 + 4));
  if (iVar1 == 0) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = 'L';
    local_24[5] = '\0';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/plugins/platforms/linuxfb/qlinuxfbintegration.cpp"
    ;
    local_18 = "virtual void QLinuxFbIntegration::initialize()";
    local_14 = "default";
    QMessageLogger::warning(local_24,"linuxfb: Failed to initialize screen");
  }
  else {
    QPlatformIntegration::screenAdded(param_1);
  }
  uVar2 = QPlatformInputContextFactory::create();
  *(undefined4 *)(param_1 + 8) = uVar2;
  pvVar3 = operator_new(0x10);
  FUN_0001c5b4(pvVar3,0);
  if (pvVar3 != *(void **)(param_1 + 0x14)) {
    *(void **)(param_1 + 0x14) = pvVar3;
    FUN_0001a1cc();
  }
  return;
}
