// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、memcpy、FUN_000204c8、d、FUN_000916f2，使用字符串 "authentication reply: STA=%02x:%02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00098868
// 地址：0x98868
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_00098868(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                 undefined2 param_5,undefined2 param_6,void *param_7,size_t param_8,
                 undefined4 param_9)

{
  undefined2 uVar1;
  undefined1 *__ptr;
  int iVar2;
  uint uVar3;

  __ptr = (undefined1 *)FUN_000252ba(param_8 + 0x1e,param_7);
  if (__ptr == (undefined1 *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    *__ptr = 0xb0;
    __ptr[1] = 0;
    *(undefined4 *)(__ptr + 4) = *param_2;
    *(undefined2 *)(__ptr + 8) = *(undefined2 *)(param_2 + 1);
    *(undefined4 *)(__ptr + 10) = *(undefined4 *)(param_1 + 0x11);
    *(undefined2 *)(__ptr + 0xe) = *(undefined2 *)(param_1 + 0x15);
    *(undefined4 *)(__ptr + 0x10) = *param_3;
    uVar1 = *(undefined2 *)(param_3 + 1);
    *(short *)(__ptr + 0x18) = (short)param_4;
    *(undefined2 *)(__ptr + 0x1a) = param_5;
    *(undefined2 *)(__ptr + 0x14) = uVar1;
    *(undefined2 *)(__ptr + 0x1c) = param_6;
    if ((param_7 != (void *)0x0) && (param_8 != 0)) {
      memcpy(__ptr + 0x1e,param_7,param_8);
    }
    FUN_000204c8(2,
                 "authentication reply: STA=%02x:%02x:%02x:%02x:%02x:%02x auth_alg=%d auth_transaction=%d resp=%d (IE len=%lu) (dbg=%s)"
                 ,*(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                 *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                 *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5),param_4,param_5,
                 param_6,param_8,param_9);
    iVar2 = FUN_000916f2(param_1,__ptr,param_8 + 0x1e,0,0,0,0);
    if (iVar2 < 0) {
      FUN_000204c8(3,"send_auth_reply: send failed");
    }
    uVar3 = (uint)(iVar2 < 0);
    free(__ptr);
  }
  return uVar3;
}
