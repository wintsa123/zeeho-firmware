// 功能：实现 rtw_survey_event_callback：处理相关业务逻辑；调用 rtw_process_beacon_hint、_rtw_memcmp、_rtw_memcpy、_rtw_find_network、__local_bh_enable_ip，操作全局量 LAB_000275d6，根据条件分支处理，读写参数对象字段。
// 名称：rtw_survey_event_callback
// 地址：0x27588
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_survey_event_callback(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_18;

  if (0x394 < *(int *)(param_2 + 0x88) + 0x94U) {
    return;
  }
  uStack_18 = param_4;
  if ((*(int *)(param_2 + 0x6c) == 1) && ((*(uint *)(param_1 + 0x18) & 0x800) != 0)) {
    cVar1 = rtw_process_beacon_hint();
    *(char *)(param_1 + 0x748) = cVar1 + *(char *)(param_1 + 0x748);
  }
  uVar3 = (uint)&uStack_18 & 0xffffe000;
  *(int *)(uVar3 + 4) = *(int *)(uVar3 + 4) + 0x200;
  if ((*(uint *)(param_1 + 0x18) & 0x40) != 0) {
    iVar2 = _rtw_memcmp(param_1 + 0x109,param_2 + 4,6);
    if (iVar2 != 0) {
      _rtw_memcpy(param_1 + 0x191,param_2 + 0x8c,8);
      uVar3 = (uint)&uStack_18 & 0xffffe000;
      *(int *)(uVar3 + 4) = *(int *)(uVar3 + 4) + 0x200;
      iVar2 = _rtw_find_network(param_1 + 0x60,param_2 + 4);
      if (iVar2 != 0) {
        _rtw_memcpy(iVar2 + 0xf5,param_2 + 0x8c,8);
        __local_bh_enable_ip(0x27644,0x200);
        goto LAB_000275d6;
      }
      __local_bh_enable_ip(0x27650,0x200);
    }
  }
  if ((*(uint *)(param_1 + 0x18) & 0x80) == 0) {
    if (*(char *)(param_2 + 0x10) == '\0') {
      *(undefined1 *)(param_2 + 0xc) = 0;
      *(undefined1 *)(param_2 + 0xd) = 0;
      *(undefined1 *)(param_2 + 0xe) = 0;
      *(undefined1 *)(param_2 + 0xf) = 0;
    }
    rtw_add_network(param_1,param_2);
  }
LAB_000275d6:
  __local_bh_enable_ip(0x275d6,0x200);
  return;
}
