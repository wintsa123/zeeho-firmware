// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、FUN_000204c8、memcpy、FUN_00020888、FUN_000208a8，使用字符串 "TDLS: No memory for MIC calculation"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003d538
// 地址：0x3d538
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0003d538(undefined4 param_1,undefined1 param_2,void *param_3,void *param_4,void *param_5,
            void *param_6,undefined4 param_7)

{
  undefined2 uVar1;
  undefined4 *__ptr;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;

  __ptr = (undefined4 *)
          FUN_000252ba((uint)*(byte *)((int)param_6 + 1) +
                       (uint)*(byte *)((int)param_3 + 1) + (uint)*(byte *)((int)param_4 + 1) +
                       (uint)*(byte *)((int)param_5 + 1) + 0x15);
  if (__ptr == (undefined4 *)0x0) {
    FUN_000204c8(4,"TDLS: No memory for MIC calculation");
    uVar3 = 0xffffffff;
  }
  else {
    *__ptr = *(undefined4 *)((int)param_3 + 8);
    *(undefined2 *)(__ptr + 1) = *(undefined2 *)((int)param_3 + 0xc);
    *(undefined4 *)((int)__ptr + 6) = *(undefined4 *)((int)param_3 + 0xe);
    uVar1 = *(undefined2 *)((int)param_3 + 0x12);
    *(undefined1 *)(__ptr + 3) = param_2;
    *(undefined2 *)((int)__ptr + 10) = uVar1;
    pvVar2 = memcpy((void *)((int)__ptr + 0xd),param_3,*(byte *)((int)param_3 + 1) + 2);
    pvVar2 = (void *)(*(byte *)((int)param_3 + 1) + 2 + (int)pvVar2);
    memcpy(pvVar2,param_4,*(byte *)((int)param_4 + 1) + 2);
    pvVar2 = memcpy((void *)(*(byte *)((int)param_4 + 1) + 2 + (int)pvVar2),param_5,
                    *(byte *)((int)param_5 + 1) + 2);
    pvVar2 = memcpy((void *)((int)pvVar2 + *(byte *)((int)param_5 + 1) + 2),param_6,
                    *(byte *)((int)param_6 + 1) + 2);
    *(undefined4 *)((int)pvVar2 + 4) = 0;
    *(undefined4 *)((int)pvVar2 + 8) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)((int)pvVar2 + 0xc) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)pvVar2 + 0x10) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar4 = (int)pvVar2 + ((*(byte *)((int)param_6 + 1) + 2) - (int)__ptr);
    FUN_00020888(2,"TDLS: Data for FTIE MIC",__ptr,iVar4);
    FUN_000208a8(2,"TDLS: KCK",param_1,0x10);
    uVar3 = FUN_000b2ea6(param_1,__ptr,iVar4,param_7);
    free(__ptr);
    FUN_00020888(2,"TDLS: FTIE MIC",param_7,0x10);
  }
  return uVar3;
}
