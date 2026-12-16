// 功能：实现 BleStartAdv：初始化、分配或创建对象并建立所需关联；调用 is_log_enable、get_log_level、__android_log_print、strlen、sendAdvdata，使用字符串 "goc-ipc"，根据条件分支处理，包含循环遍历。
// 名称：BleStartAdv
// 地址：0x207f0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BleStartAdv(byte *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  size_t sVar3;
  byte *pbVar4;
  byte *pbVar5;
  char acStack_68 [68];
  int local_24;

  local_24 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s advLen:%d","BleStartAdv",param_2);
  }
  uVar1 = ble_param._36_4_;
  if (param_1 == (byte *)0x0 || param_2 == 0) {
    if (ble_param._36_4_ == 0) {
      iVar2 = is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,"goc-ipc","ble start err,data is null");
      }
    }
    else {
      sVar3 = strlen((char *)ble_param._36_4_);
      sendAdvdata(1,(char *)uVar1,sVar3,(char *)0x0,0);
    }
  }
  else {
    spb_print_hex("advdata:",param_1,param_2);
    memset(acStack_68,0,0x41);
    if (0 < param_2) {
      pbVar4 = param_1;
      do {
        sVar3 = strlen(acStack_68);
        pbVar5 = pbVar4 + 1;
        sprintf(acStack_68 + sVar3,"%02x",(uint)*pbVar4);
        pbVar4 = pbVar5;
      } while (pbVar5 != param_1 + param_2);
    }
    sVar3 = strlen(acStack_68);
    sendAdvdata(1,acStack_68,sVar3,(char *)0x0,0);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
