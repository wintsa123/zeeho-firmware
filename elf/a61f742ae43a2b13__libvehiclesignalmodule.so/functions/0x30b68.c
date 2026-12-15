// 功能：logctrl：查找 remote_server_index。
// 名称：find_remote_server_index
// 地址：0x30b68
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* logctrl::find_remote_server_index(char const*) */

undefined1 __thiscall logctrl::find_remote_server_index(logctrl *this,char *param_1)

{
  undefined1 uVar1;
  int iVar2;

  iVar2 = strcmp(param_1,"public.iot-as-mqtt.ap-southeast-1.aliyuncs.com");
  if ((iVar2 == 0) || (iVar2 = strcmp(param_1,"iot-310aglki.mqtt.iothub.aliyuncs.com"), iVar2 == 0))
  {
    uVar1 = 2;
  }
  else {
    iVar2 = strcmp(param_1,"public.iot-as-mqtt.us-east-1.aliyuncs.com");
    if ((iVar2 == 0) ||
       (iVar2 = strcmp(param_1,"iot-510aglka.mqtt.iothub.aliyuncs.com"), iVar2 == 0)) {
      uVar1 = 4;
    }
    else {
      iVar2 = strcmp(param_1,"public.iot-as-mqtt.eu-central-1.aliyuncs.com");
      if ((iVar2 == 0) ||
         (iVar2 = strcmp(param_1,"iot-600aglko.mqtt.iothub.aliyuncs.com"), iVar2 == 0)) {
        uVar1 = 3;
      }
      else {
        iVar2 = strcmp(param_1,"iot-060a0bx8.mqtt.iothub.aliyuncs.com");
        uVar1 = iVar2 == 0;
      }
    }
  }
  return uVar1;
}
