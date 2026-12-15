// 功能：实现 is_hfp_call：检查条件或比较数据并返回判断结果；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "hf stack not start"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：is_hfp_call
// 地址：0x124c74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void is_hfp_call(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = hfAppInstData;
  if (hfAppInstData == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"hf stack not start");
      uVar3 = 0;
      goto LAB_00124cae;
    }
  }
  else {
    do {
      if (((*(int *)(iVar2 + 0x10c) != 0) || (*(int *)(iVar2 + 0x114) != 0)) ||
         (*(int *)(iVar2 + 0x11c) != 0)) {
        uVar3 = 1;
        goto LAB_00124cae;
      }
      iVar2 = iVar2 + 0x3b0;
    } while (iVar2 != hfAppInstData + 0xb10);
  }
  uVar3 = 0;
LAB_00124cae:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
