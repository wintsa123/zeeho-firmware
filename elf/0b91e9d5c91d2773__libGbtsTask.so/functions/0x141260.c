// 功能：实现 addr_to_hex：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、addr_to_str、str_to_int，使用字符串 "addr_to_hex:hex_addr==NULL "，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：addr_to_hex
// 地址：0x141260
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void addr_to_hex(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  if (param_2 == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"addr_to_hex:hex_addr==NULL\n");
      iVar2 = 0;
      goto LAB_001412b0;
    }
  }
  else if (param_1 == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"addr_to_hex:addr==NULL\n");
      iVar2 = 0;
      goto LAB_001412b0;
    }
  }
  else {
    puVar3 = &local_2c;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    iVar2 = addr_to_str(puVar3,param_1);
    if (iVar2 != 0) {
      puVar4 = (undefined1 *)(param_2 + -1);
      do {
        uVar1 = str_to_int(puVar3,2);
        puVar4 = puVar4 + 1;
        *puVar4 = uVar1;
        puVar3 = (undefined4 *)((int)puVar3 + 2);
      } while (puVar4 != (undefined1 *)(param_2 + 5));
      goto LAB_001412b0;
    }
  }
  iVar2 = 0;
LAB_001412b0:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
