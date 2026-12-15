// 功能：实现 is_hfp_other_call_by_connection：检查条件或比较数据并返回判断结果；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "hf stack not start"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：is_hfp_other_call_by_connection
// 地址：0x124f0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void is_hfp_other_call_by_connection(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = 0;
  iVar4 = hfAppInstData;
  if (hfAppInstData == 0) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"hf stack not start");
      uVar2 = 0;
      goto LAB_00124f3e;
    }
  }
  else {
    do {
      if (((iVar3 != param_1) && (*(char *)(iVar4 + 5) == '\x01')) &&
         ((*(int *)(iVar4 + 0x10c) != 0 ||
          ((*(int *)(iVar4 + 0x114) != 0 || (*(int *)(iVar4 + 0x11c) != 0)))))) {
        uVar2 = 1;
        goto LAB_00124f3e;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x3b0;
    } while (iVar3 != 3);
  }
  uVar2 = 0;
LAB_00124f3e:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
