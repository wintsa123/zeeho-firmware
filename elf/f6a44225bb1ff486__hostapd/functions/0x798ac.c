// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000342d6、memcpy、FUN_000337a0、d、free，使用字符串 "authentication reply: STA=%02x:%02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000798ac
// 地址：0x798ac
// 组件：hostapd
// 反编译器：Ghidra 12.2

uint FUN_000798ac(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,short param_5,
                 short param_6,ushort param_7,void *param_8,size_t param_9,undefined4 param_10)

{
  undefined2 uVar1;
  undefined1 *__ptr;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar4 = param_9 + 0x1e;
  uVar3 = (uint)param_7;
  __ptr = (undefined1 *)FUN_000342d6(iVar4,param_8);
  if (__ptr == (undefined1 *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    *__ptr = 0xb0;
    __ptr[1] = 0;
    *(undefined4 *)(__ptr + 4) = *param_3;
    *(undefined2 *)(__ptr + 8) = *(undefined2 *)(param_3 + 1);
    *(undefined4 *)(__ptr + 10) = *(undefined4 *)(param_1 + 0x11);
    *(undefined2 *)(__ptr + 0xe) = *(undefined2 *)(param_1 + 0x15);
    *(undefined4 *)(__ptr + 0x10) = *param_4;
    uVar1 = *(undefined2 *)(param_4 + 1);
    *(short *)(__ptr + 0x18) = param_5;
    *(short *)(__ptr + 0x1a) = param_6;
    *(undefined2 *)(__ptr + 0x14) = uVar1;
    *(ushort *)(__ptr + 0x1c) = param_7;
    if ((param_8 != (void *)0x0) && (param_9 != 0)) {
      memcpy(__ptr + 0x1e,param_8,param_9);
    }
    FUN_000337a0(2,
                 "authentication reply: STA=%02x:%02x:%02x:%02x:%02x:%02x auth_alg=%d auth_transaction=%d resp=%d (IE len=%lu) (dbg=%s)"
                 ,*(undefined1 *)param_3,*(undefined1 *)((int)param_3 + 1),
                 *(undefined1 *)((int)param_3 + 2),*(undefined1 *)((int)param_3 + 3),
                 *(undefined1 *)(param_3 + 1),*(undefined1 *)((int)param_3 + 5),param_5,param_6,
                 uVar3,param_9,param_10);
    if ((*(int *)(*(int *)(param_1 + 8) + 0x448) == 2) && (param_5 == 3)) {
      if (param_6 == 1) {
        if ((param_2 != 0) && ((uVar3 == 0 || (uVar3 - 0x7e < 2)))) {
          FUN_000337a0(2,"TESTING: Postpone SAE Commit transmission until Confirm is ready");
          free(*(void **)(param_2 + 0x17c));
          *(undefined1 **)(param_2 + 0x17c) = __ptr;
          *(int *)(param_2 + 0x180) = iVar4;
          return 0;
        }
      }
      else if (((param_6 == 2) && (param_2 != 0)) && (*(int *)(param_2 + 0x17c) != 0)) {
        FUN_000337a0(2,
                     "TESTING: Send postponed SAE Commit first, immediately followed by SAE Confirm"
                    );
        iVar2 = FUN_000238ee(param_1,*(undefined4 *)(param_2 + 0x17c),
                             *(undefined4 *)(param_2 + 0x180),0,0,0,0);
        if (iVar2 < 0) {
          FUN_000337a0(3,"send_auth_reply: send failed");
        }
        free(*(void **)(param_2 + 0x17c));
        *(undefined4 *)(param_2 + 0x17c) = 0;
        *(undefined4 *)(param_2 + 0x180) = 0;
      }
    }
    iVar4 = FUN_000238ee(param_1,__ptr,iVar4,0,0,0,0);
    if (iVar4 < 0) {
      FUN_000337a0(3,"send_auth_reply: send failed");
    }
    uVar3 = (uint)(iVar4 < 0);
    free(__ptr);
  }
  return uVar3;
}
