// 功能：实现 BleSetParam：设置、写入或发送数据；调用 is_log_enable、get_log_level、__android_log_print、free、malloc，使用字符串 "goc-ipc"，并访问全局量 DAT_0002b884，根据条件分支处理。
// 名称：BleSetParam
// 地址：0x20524
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BleSetParam(undefined4 *param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  char *__s;
  undefined4 uVar4;
  size_t sVar5;

  iVar2 = __stack_chk_guard;
  iVar3 = is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,"goc-ipc",&DAT_0002b884,"BleSetParam");
  }
  if (ble_param._36_4_ != 0) {
    iVar3 = is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,"goc-ipc","free pre adv");
    }
    free((void *)ble_param._36_4_);
  }
  ble_param._0_4_ = *param_1;
  ble_param._4_4_ = param_1[1];
  ble_param._8_4_ = param_1[2];
  ble_param._12_4_ = param_1[3];
  ble_param._16_4_ = param_1[4];
  ble_param._20_4_ = param_1[5];
  ble_param._24_4_ = param_1[6];
  ble_param._28_4_ = param_1[7];
  ble_param._32_4_ = param_1[8];
  ble_param._36_4_ = param_1[9];
  ble_param._40_4_ = param_1[10];
  iVar3 = is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,"goc-ipc","adb len:%d",ble_param._40_4_);
  }
  uVar4 = ble_param._40_4_;
  sVar5 = ble_param._40_4_ * 2 + 1;
  __s = malloc(sVar5);
  ble_param._36_4_ = __s;
  if (__s == (char *)0x0) {
    iVar3 = is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,"goc-ipc","le adv malloc err");
    }
    uVar4 = 0xffffffff;
  }
  else {
    memset(__s,0,sVar5);
    if (0 < (int)uVar4) {
      iVar3 = 0;
      while( true ) {
        sVar5 = strlen(__s);
        pbVar1 = (byte *)(param_1[9] + iVar3);
        iVar3 = iVar3 + 1;
        sprintf(__s + sVar5,"%02x",(uint)*pbVar1);
        if ((int)ble_param._40_4_ <= iVar3) break;
        __s = (char *)ble_param._36_4_;
      }
    }
    iVar3 = is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,"goc-ipc","adv data:%s",ble_param._36_4_);
    }
    sendAdvCmd(1,param_1);
    iVar3 = is_log_enable();
    if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
      uVar4 = 0;
    }
    else {
      __android_log_print(4,"goc-ipc",&DAT_0002b8c4,"BleSetParam");
      uVar4 = 0;
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
