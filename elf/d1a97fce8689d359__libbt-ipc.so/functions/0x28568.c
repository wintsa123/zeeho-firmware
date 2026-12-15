// 功能：实现 gatt_command_callback_dataind：处理相关业务逻辑；调用 strtok、strtol、str_to_BTAddr_t、malloc、str_to_int，使用字符串 "e_data_write_ind:"，根据条件分支处理，包含循环遍历。
// 名称：gatt_command_callback_dataind
// 地址：0x28568
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* gatt_command_callback_dataind(char*) */

void gatt_command_callback_dataind(char *param_1)

{
  uchar uVar1;
  char *pcVar2;
  long lVar3;
  uchar *__ptr;
  uint __size;
  int iVar4;
  uchar *puVar5;
  long local_4c;
  long local_48;
  undefined2 local_44;
  long local_40;
  ushort local_3c;
  uchar *local_38;
  BTAddr_ aBStack_34 [8];
  int local_2c;

  local_2c = __stack_chk_guard;
  pcVar2 = strtok(param_1,",");
  local_4c = strtol(pcVar2,(char **)0x0,10);
  pcVar2 = strtok((char *)0x0,",");
  local_48 = strtol(pcVar2,(char **)0x0,10);
  pcVar2 = strtok((char *)0x0,",");
  str_to_BTAddr_t(pcVar2,aBStack_34);
  pcVar2 = strtok((char *)0x0,",");
  lVar3 = strtol(pcVar2,(char **)0x0,10);
  local_44 = (undefined2)lVar3;
  pcVar2 = strtok((char *)0x0,",");
  lVar3 = strtol(pcVar2,(char **)0x0,10);
  local_3c = (ushort)lVar3;
  pcVar2 = strtok((char *)0x0,",");
  __size = (uint)local_3c;
  __ptr = malloc(__size);
  if (__ptr == (uchar *)0x0) {
    if (local_2c == __stack_chk_guard) {
      return;
    }
  }
  else {
    if (__size != 0) {
      puVar5 = __ptr + -1;
      iVar4 = 0;
      do {
        uVar1 = str_to_int(pcVar2,2);
        iVar4 = iVar4 + 1;
        puVar5 = puVar5 + 1;
        *puVar5 = uVar1;
        pcVar2 = pcVar2 + 2;
      } while (iVar4 < (int)(uint)local_3c);
    }
    pcVar2 = strtok((char *)0x0,",");
    local_40 = strtol(pcVar2,(char **)0x0,10);
    local_38 = __ptr;
    iVar4 = is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      if (local_40 == 0) {
        pcVar2 = "e_data_write_ind:";
      }
      else {
        pcVar2 = "e_data_notify_ind";
      }
      __android_log_print(6,"goc-ipc","%s",pcVar2);
    }
    spb_print_hex("data:",local_38,(uint)local_3c);
    if (gatt_callback != (code *)0x0) {
      (*gatt_callback)(aBStack_34,5,&local_4c);
    }
    if (local_2c == __stack_chk_guard) {
      free(__ptr);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
