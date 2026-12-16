// 功能：实现 rtw_seccalctkipmic：处理相关业务逻辑；调用 rtw_secmicsetkey、rtw_secmicappend、rtw_secgetmic，根据条件分支处理，读写参数对象字段。
// 名称：rtw_seccalctkipmic
// 地址：0x15658
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_seccalctkipmic(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5,undefined1 param_6)

{
  undefined4 local_2c;
  undefined1 auStack_28 [24];

  local_2c = 0;
  rtw_secmicsetkey(auStack_28,param_1);
  local_2c = CONCAT31(local_2c._1_3_,param_6);
  if ((*(byte *)(param_2 + 1) & 1) == 0) {
    rtw_secmicappend(auStack_28,param_2 + 4,6);
    if ((*(byte *)(param_2 + 1) & 2) == 0) {
      param_2 = param_2 + 10;
    }
    else {
      param_2 = param_2 + 0x10;
    }
    rtw_secmicappend(auStack_28,param_2,6);
  }
  else {
    rtw_secmicappend(auStack_28,param_2 + 0x10,6);
    if ((*(byte *)(param_2 + 1) & 2) == 0) {
      param_2 = param_2 + 10;
    }
    else {
      param_2 = param_2 + 0x18;
    }
    rtw_secmicappend(auStack_28,param_2,6);
  }
  rtw_secmicappend(auStack_28,&local_2c);
  rtw_secmicappend(auStack_28,param_3,param_4);
  rtw_secgetmic(auStack_28,param_5);
  return;
}
