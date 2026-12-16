// 功能：实现 has_connected_by_addr_ex：检查条件或比较数据并返回判断结果；调用 hfp_get_connection、a2dp_get_connection、avrcp_get_connection、ap_is_log_enable、get_log_level，操作全局量 LAB_000effc6、DAT_002fd634，根据条件分支处理。
// 名称：has_connected_by_addr_ex
// 地址：0xeffa4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void has_connected_by_addr_ex(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = hfp_get_connection();
  if (iVar2 == 0xff) {
    iVar2 = a2dp_get_connection(param_1);
    if (iVar2 == 0xff) {
      iVar2 = avrcp_get_connection(param_1);
      if (iVar2 == 0xff) {
        uVar3 = 0;
        goto LAB_000effc6;
      }
      iVar2 = ap_is_log_enable(iVar2);
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,0x2fe340);
        uVar3 = 1;
        goto LAB_000effc6;
      }
    }
    else {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,0x2fe330);
        uVar3 = 1;
        goto LAB_000effc6;
      }
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,0x2fe320);
    }
  }
  uVar3 = 1;
LAB_000effc6:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
