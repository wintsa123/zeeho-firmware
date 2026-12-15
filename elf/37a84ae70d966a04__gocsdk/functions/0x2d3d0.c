// 功能：发送 player_attribute_callback。
// 名称：send_player_attribute_callback
// 地址：0x2d3d0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002d40c) */

void send_player_attribute_callback
               (undefined4 param_1,int param_2,char param_3,undefined4 param_4,char *param_5)

{
  undefined4 __src;
  undefined2 local_82c;
  undefined1 local_82a;
  char acStack_828 [2052];
  int local_24;

  __src = indicates._212_4_;
  if (param_2 != 2) {
    return;
  }
  local_82c = 0;
  local_24 = __stack_chk_guard;
  local_82a = 0;
  if ((indicates._212_4_ != 0) && (*(char *)indicates._212_4_ != '\0')) {
    memset(acStack_828,0,0x802);
    strcpy(acStack_828,(char *)__src);
    FUN_00023c6c(param_1);
    local_82c = CONCAT11(*param_5 + '0',param_3 + '0');
    FUN_000232d0(acStack_828,"attrNum",1);
    FUN_00023adc(acStack_828,"attrValue",&local_82c);
    FUN_00021644(acStack_828);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
