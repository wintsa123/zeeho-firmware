// 功能：实现 hfp_get_active_call：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "hf stack not start"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：hfp_get_active_call
// 地址：0x124df8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfp_get_active_call(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  if (hfAppInstData == 0) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"hf stack not start");
    }
  }
  else {
    if (*(int *)(hfAppInstData + 0x10c) == 1) {
      uVar2 = 0;
      goto LAB_00124e2e;
    }
    uVar2 = 1;
    if (*(int *)(hfAppInstData + 0x4bc) == 1) goto LAB_00124e2e;
    if (*(int *)(hfAppInstData + 0x86c) == 1) {
      uVar2 = 2;
      goto LAB_00124e2e;
    }
  }
  uVar2 = 0xff;
LAB_00124e2e:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
