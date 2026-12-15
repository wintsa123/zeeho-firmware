// 功能：实现 IsSlcEstablished：检查条件或比较数据并返回判断结果；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "slc not establish"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：IsSlcEstablished
// 地址：0x174a0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void IsSlcEstablished(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  if (*(char *)(iVar2 + 0xf) == '\x01') {
    if (*(int *)(iVar2 + 0x1c) != 0xb) {
      iVar2 = ap_is_log_enable();
      uVar3 = 0;
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"slc not establish");
      }
      goto LAB_00174a3a;
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"hf slc establish");
      uVar3 = 1;
      goto LAB_00174a3a;
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      uVar3 = 1;
      __android_log_print(4,&DAT_002fd634,"hs slc establish");
      goto LAB_00174a3a;
    }
  }
  uVar3 = 1;
LAB_00174a3a:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
