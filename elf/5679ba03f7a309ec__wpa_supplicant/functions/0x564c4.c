// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_0005a098、memcmp、FUN_00053cd6、FUN_00054c68，使用字符串 "DIRECT-"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000564c4
// 地址：0x564c4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000564c4(undefined4 param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_194 [2];
  int local_18c;
  undefined2 *local_178;
  int local_64;

  memset(local_194,0,0x17c);
  iVar1 = FUN_0005a098(param_3,param_4,local_194);
  if ((((-1 < iVar1) && (local_194[0] != 0)) && (local_64 != 0)) &&
     ((*(char *)(local_64 + 1) == '\a' &&
      (iVar1 = memcmp((void *)(local_64 + 2),"DIRECT-",7), iVar1 == 0)))) {
    iVar1 = FUN_00053cd6(param_1,param_2);
    if (iVar1 == 0) {
      iVar1 = FUN_00054c68(param_1,param_2);
      if (iVar1 != 0) {
        FUN_00024f92(iVar1 + 8);
        *(uint *)(iVar1 + 0x608) = *(uint *)(iVar1 + 0x608) | 1;
        if (local_178 != (undefined2 *)0x0) {
          *(undefined2 *)(iVar1 + 0x1d8) = *local_178;
          *(undefined1 *)(iVar1 + 0x1da) = *(undefined1 *)(local_178 + 1);
          uVar3 = FUN_0005918a(*(undefined1 *)((int)local_178 + 3),*(undefined1 *)(local_178 + 2));
          *(undefined4 *)(iVar1 + 0x10) = uVar3;
        }
        FUN_00054d1c(param_1,iVar1,1,local_194);
        if (local_18c != 0) {
          FUN_00020f40(*(undefined4 *)(iVar1 + 0x1a8));
          uVar3 = FUN_00020fc0(local_18c);
          *(undefined4 *)(iVar1 + 0x1a8) = uVar3;
        }
        FUN_0005a078(local_194);
        FUN_00054846(param_1,
                     "Created device entry based on Probe Req: %02x:%02x:%02x:%02x:%02x:%02x dev_capab=0x%x group_capab=0x%x name=\'%s\' listen_freq=%d"
                     ,*(undefined1 *)(iVar1 + 0x20),*(undefined1 *)(iVar1 + 0x21),
                     *(undefined1 *)(iVar1 + 0x22),*(undefined1 *)(iVar1 + 0x23),
                     *(undefined1 *)(iVar1 + 0x24),*(undefined1 *)(iVar1 + 0x25),
                     *(undefined1 *)(iVar1 + 0xfa),*(undefined1 *)(iVar1 + 0xfb),iVar1 + 0x2e,
                     *(undefined4 *)(iVar1 + 0x10));
        return;
      }
    }
    else {
      if (local_178 != (undefined2 *)0x0) {
        if (*(char *)(iVar1 + 0x1d8) == '\0') {
          *(undefined2 *)(iVar1 + 0x1d8) = *local_178;
          *(undefined1 *)(iVar1 + 0x1da) = *(undefined1 *)(local_178 + 1);
        }
        iVar2 = FUN_0005918a(*(undefined1 *)((int)local_178 + 3),*(undefined1 *)(local_178 + 2));
        if ((0 < iVar2) && (*(int *)(iVar1 + 0x10) != iVar2)) {
          FUN_00054846(param_1,
                       "Updated peer %02x:%02x:%02x:%02x:%02x:%02x Listen channel (Probe Request): %d -> %d MHz"
                       ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],
                       *(int *)(iVar1 + 0x10),iVar2);
          *(int *)(iVar1 + 0x10) = iVar2;
        }
      }
      FUN_00024f92(iVar1 + 8);
    }
  }
  FUN_0005a078(local_194);
  return;
}
