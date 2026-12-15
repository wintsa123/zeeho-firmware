// 功能：实现 local_BTAddr_t_to_str：处理相关业务逻辑；调用 is_log_enable、get_log_level、__android_log_print、sprintf、__stack_chk_fail，使用字符串 "goc-ipc"，并访问全局量 LAB_00018aea，根据条件分支处理。
// 名称：local_BTAddr_t_to_str
// 地址：0x18ab0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* local_BTAddr_t_to_str(BTAddr_ const*, char*) */

void local_BTAddr_t_to_str(BTAddr_ *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  if (param_1 == (BTAddr_ *)0x0) {
    iVar3 = is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,"goc-ipc","RawAddress:addr==NULL\n");
      uVar2 = 0;
      goto LAB_00018aea;
    }
  }
  else {
    if (param_2 != (char *)0x0) {
      sprintf(param_2,"%02X%02X%02X%02X%02X%02X",(uint)(byte)*param_1,(uint)(byte)param_1[1],
              (uint)(byte)param_1[2],(uint)(byte)param_1[3],(uint)(byte)param_1[4],
              (uint)(byte)param_1[5]);
      uVar2 = 1;
      goto LAB_00018aea;
    }
    iVar3 = is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,"goc-ipc","str:addr==NULL\n");
      uVar2 = 0;
      goto LAB_00018aea;
    }
  }
  uVar2 = 0;
LAB_00018aea:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
