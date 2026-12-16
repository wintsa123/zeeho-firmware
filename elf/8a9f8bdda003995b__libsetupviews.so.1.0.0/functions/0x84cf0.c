// 功能：UserUpdateDialog：读取 DisplayString。
// 名称：getDisplayString
// 地址：0x84cf0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* UserUpdateDialog::getDisplayString(UserUpdateDialog::DeviceType) */

char * UserUpdateDialog::getDisplayString(char *param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;

  switch(param_3) {
  case 0:
    pcVar1 = "User Update via USB0?\n";
    break;
  case 1:
    pcVar1 = "User Update via USB1?\n";
    break;
  case 2:
    pcVar1 = "User Update via SD0?\n";
    break;
  case 3:
    pcVar1 = "User Update via SD1?\n";
    break;
  case 4:
    pcVar1 = "User Update Auto Detect mode?\n";
    break;
  case 5:
    pcVar1 = "User Update via Nvm?\n";
    break;
  default:
    *(undefined4 **)param_1 = &QArrayData::shared_null;
    return param_1;
  }
  tr(param_1,pcVar1,0);
  return param_1;
}
