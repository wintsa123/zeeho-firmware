// 功能：实现 att_access_rsp：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、att_conn_find、CsrPmemFree，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：att_access_rsp
// 地址：0x27b9e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_access_rsp(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s",0x31f1fc);
  }
  iVar2 = att_conn_find(param_1,*(undefined2 *)(param_2 + 4));
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x14) != 0)) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
      iVar3 = (**(code **)(iVar2 + 0x14))(param_1,iVar2,param_2);
    }
    else {
      __android_log_print(4,&DAT_002fd634,"%s step 1",0x31f1fc);
      iVar3 = (**(code **)(iVar2 + 0x14))(param_1,iVar2,param_2);
    }
    if (iVar3 != 0) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"%s step 1",0x31f1fc);
      }
      CsrPmemFree(*(undefined4 *)(iVar2 + 0x1c));
      iVar3 = __stack_chk_guard;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined2 *)(iVar2 + 0x24) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      if (iVar1 == iVar3) {
        att_check_pending_queue(param_1,iVar2);
        return;
      }
      goto LAB_0027bac8;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0027bac8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
