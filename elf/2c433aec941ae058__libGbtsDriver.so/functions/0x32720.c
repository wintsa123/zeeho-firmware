// 功能：实现 Driver_CsrTmBlueCoreBcspInit：初始化、分配或创建对象并建立所需关联；调用 driver_get_module、Pwd_mcu_0304、rda_poweron_init、Pwd_mcu_inter、CsrTmBlueCoreTransportInit，根据条件分支处理。
// 名称：Driver_CsrTmBlueCoreBcspInit
// 地址：0x32720
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void Driver_CsrTmBlueCoreBcspInit
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 uVar2;

  iVar1 = driver_get_module();
  if (iVar1 == 0x8007) {
    Pwd_mcu_0304();
    rda_poweron_init();
    uVar2 = extraout_r2;
  }
  else {
    iVar1 = driver_get_module();
    uVar2 = extraout_r2_00;
    if (iVar1 == 0x800e) {
      Pwd_mcu_inter();
      rda_poweron_init();
      uVar2 = extraout_r2_01;
    }
  }
  CsrTmBlueCoreTransportInit
            (param_1,CsrBluecoreTransportBcsp,uVar2,&CsrBluecoreTransportBcsp,param_4);
  return;
}
