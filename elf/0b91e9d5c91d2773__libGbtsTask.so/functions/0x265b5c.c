// 功能：实现 sm_af_encrypt_req：转换、编码或序列化数据；调用 ap_is_log_enable、get_log_level、__android_log_print、FUN_00264c10、__stack_chk_fail，使用字符串 "sm_af_encrypt_req"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：sm_af_encrypt_req
// 地址：0x265b5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_af_encrypt_req(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar2 = __stack_chk_guard;
  cVar1 = *(char *)(*(int *)(param_1 + 0x50) + 0x10);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"sm_af_encrypt_req");
  }
  if (*(char *)(param_1 + 0x4c) == '\0') {
    uVar4 = 7;
    if (cVar1 != '\0') {
      FUN_00264c10(*(undefined2 *)(param_1 + 4));
      uVar4 = 0xffff;
    }
  }
  else if (cVar1 == '\0') {
    uVar4 = 4;
  }
  else {
    uVar4 = 7;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
