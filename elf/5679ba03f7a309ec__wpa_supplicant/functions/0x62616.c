// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001ea3c、FUN_000204c8、FUN_0001e4f0、FUN_000c670a、FUN_00062570，使用字符串 "ANQP: Cannot send query to unknown BSS %02x:%…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00062616
// 地址：0x62616
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00062616(int param_1,int *param_2,undefined4 param_3,void *param_4,size_t param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int *__ptr;
  void *__dest;
  undefined4 uVar3;

  iVar1 = FUN_0001ea3c();
  if (iVar1 == 0) {
    FUN_000204c8(4,"ANQP: Cannot send query to unknown BSS %02x:%02x:%02x:%02x:%02x:%02x",
                 (char)*param_2,*(undefined1 *)((int)param_2 + 1),*(undefined1 *)((int)param_2 + 2),
                 *(undefined1 *)((int)param_2 + 3),(char)param_2[1],
                 *(undefined1 *)((int)param_2 + 5));
  }
  else {
    FUN_0001e4f0();
    uVar3 = *(undefined4 *)(iVar1 + 0x50);
    FUN_000204c8(2,"HS20: ANQP Query Request to %02x:%02x:%02x:%02x:%02x:%02x for subtypes 0x%x",
                 (char)*param_2,*(undefined1 *)((int)param_2 + 1),*(undefined1 *)((int)param_2 + 2),
                 *(undefined1 *)((int)param_2 + 3),(char)param_2[1],
                 *(undefined1 *)((int)param_2 + 5),param_3);
    iVar1 = FUN_000c670a(0,param_5 + 100);
    if (iVar1 != 0) {
      FUN_00062570(param_3,param_4,param_5,iVar1);
      iVar2 = FUN_000c7380(*(undefined4 *)(param_1 + 0xd10),param_2,uVar3,0,0,iVar1,0x643e5,param_1)
      ;
      if (iVar2 < 0) {
        FUN_000204c8(2,"ANQP: Failed to send Query Request");
        FUN_00020f40(iVar1);
      }
      else {
        FUN_000204c8(2,"ANQP: Query started with dialog token %u",iVar2);
        if (param_6 == 0) {
          return 0;
        }
        __ptr = (int *)FUN_000252ba(0x1c);
        if (__ptr != (int *)0x0) {
          __ptr[2] = *param_2;
          *(short *)(__ptr + 3) = (short)param_2[1];
          __dest = malloc(param_5 + 1);
          __ptr[4] = (int)__dest;
          if (__dest != (void *)0x0) {
            memcpy(__dest,param_4,param_5);
            *(undefined1 *)(__ptr[4] + param_5) = 0;
            *(char *)((int)__ptr + 0xe) = (char)iVar2;
            iVar1 = *(int *)(param_1 + 0xd24);
            __ptr[1] = param_1 + 0xd24;
            *__ptr = iVar1;
            *(int **)(iVar1 + 4) = __ptr;
            *(int **)(param_1 + 0xd24) = __ptr;
            return 0;
          }
          free(__ptr);
        }
      }
    }
  }
  return 0xffffffff;
}
