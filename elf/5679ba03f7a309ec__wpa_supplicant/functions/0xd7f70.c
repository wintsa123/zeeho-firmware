// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、FUN_000204c8、malloc、wired_send_eapol、memcpy，使用字符串 "malloc() failed for wired_send_eapol(len=%lu)"，并访问全局量 DAT_001549ec，根据条件分支处理。
// 名称：FUN_000d7f70
// 地址：0xd7f70
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

ssize_t FUN_000d7f70(int param_1,undefined4 *param_2,void *param_3,size_t param_4,undefined4 param_5
                    ,undefined4 *param_6)

{
  undefined4 *__buf;
  int *piVar1;
  char *pcVar2;
  ssize_t sVar3;
  size_t __n;

  __n = param_4 + 0xe;
  __buf = (undefined4 *)FUN_000252ba(__n);
  if (__buf == (undefined4 *)0x0) {
    sVar3 = -1;
    FUN_000204c8(3,"malloc() failed for wired_send_eapol(len=%lu)",__n);
  }
  else {
    if (*(int *)(param_1 + 0x34) != 0) {
      param_2 = &DAT_001549ec;
    }
    *__buf = *param_2;
    *(undefined2 *)(__buf + 1) = *(undefined2 *)(param_2 + 1);
    *(undefined4 *)((int)__buf + 6) = *param_6;
    *(undefined2 *)((int)__buf + 10) = *(undefined2 *)(param_6 + 1);
    *(undefined1 *)(__buf + 3) = 0x88;
    *(undefined1 *)((int)__buf + 0xd) = 0x8e;
    memcpy((void *)((int)__buf + 0xe),param_3,param_4);
    sVar3 = send(*(int *)(param_1 + 0x18),__buf,__n,0);
    free(__buf);
    if (sVar3 < 0) {
      piVar1 = __errno_location();
      pcVar2 = strerror(*piVar1);
      FUN_000204c8(5,"wired_send_eapol - packet len: %lu - failed: send: %s",__n,pcVar2);
    }
  }
  return sVar3;
}
