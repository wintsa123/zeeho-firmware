// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、FUN_000204c8、FUN_00020888、free、FUN_00077a66，使用字符串 "WPS: Removing PBC session for addr=%02x:%02x:…"，并访问全局量 LAB_00077b6e，根据条件分支处理。
// 名称：FUN_00077b20
// 地址：0x77b20
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00077b20(int param_1,void *param_2,void *param_3)

{
  int iVar1;
  undefined4 *__ptr;
  undefined4 *puVar2;
  void *pvVar3;

  __ptr = *(undefined4 **)(param_1 + 0x3c);
  puVar2 = (undefined4 *)0x0;
  do {
    while( true ) {
      if (__ptr == (void *)0x0) {
        return;
      }
      iVar1 = memcmp((void *)((int)__ptr + 10),param_2,0x10);
      pvVar3 = (void *)*__ptr;
      if (iVar1 != 0) break;
LAB_00077b6e:
      if (puVar2 == (undefined4 *)0x0) {
        *(void **)(param_1 + 0x3c) = pvVar3;
      }
      else {
        *puVar2 = pvVar3;
      }
      pvVar3 = (void *)*__ptr;
      FUN_000204c8(2,"WPS: Removing PBC session for addr=%02x:%02x:%02x:%02x:%02x:%02x",
                   *(undefined1 *)(__ptr + 1),*(undefined1 *)((int)__ptr + 5),
                   *(undefined1 *)((int)__ptr + 6),*(undefined1 *)((int)__ptr + 7),
                   *(undefined1 *)(__ptr + 2),*(undefined1 *)((int)__ptr + 9));
      FUN_00020888(2,"WPS: Removed UUID-E",(void *)((int)__ptr + 10),0x10);
      free(__ptr);
      __ptr = pvVar3;
    }
    if (param_3 != (void *)0x0) {
      iVar1 = FUN_00077a66((void *)(param_1 + 0xa4));
      if ((iVar1 == 0) && (iVar1 = memcmp((void *)(param_1 + 0xa4),param_3,6), iVar1 == 0))
      goto LAB_00077b6e;
    }
    puVar2 = __ptr;
    __ptr = pvVar3;
  } while( true );
}
