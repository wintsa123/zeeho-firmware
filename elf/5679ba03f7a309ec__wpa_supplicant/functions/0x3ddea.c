// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、memcpy、FUN_00020888、FUN_000208a8、FUN_000b2ea6，使用字符串 "TDLS: Data for FTIE MIC"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003ddea
// 地址：0x3ddea
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0003ddea(undefined4 param_1,undefined4 param_2,undefined1 param_3,void *param_4,void *param_5,
            undefined4 param_6)

{
  void *__dest;
  void *pvVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;

  if (param_4 != (void *)0x0) {
    __dest = (void *)FUN_000252ba((uint)*(byte *)((int)param_4 + 1) +
                                  *(byte *)((int)param_5 + 1) + 8);
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_4,*(byte *)((int)param_4 + 1) + 2);
      uVar3 = (uint)*(byte *)((int)param_4 + 1);
      *(char *)((int)__dest + uVar3 + 3) = (char)((uint)param_2 >> 8);
      *(char *)((int)__dest + uVar3 + 2) = (char)param_2;
      *(undefined1 *)((int)__dest + uVar3 + 4) = param_3;
      *(undefined1 *)((int)__dest + uVar3 + 5) = 4;
      pvVar1 = memcpy((void *)((int)__dest + uVar3 + 6),param_5,*(byte *)((int)param_5 + 1) + 2);
      *(undefined4 *)((int)pvVar1 + 4) = 0;
      *(undefined4 *)((int)pvVar1 + 8) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)((int)pvVar1 + 0xc) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)((int)pvVar1 + 0x10) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      iVar4 = (int)pvVar1 + ((*(byte *)((int)param_5 + 1) + 2) - (int)__dest);
      FUN_00020888(2,"TDLS: Data for FTIE MIC",__dest,iVar4);
      FUN_000208a8(2,"TDLS: KCK",param_1,0x10);
      uVar2 = FUN_000b2ea6(param_1,__dest,iVar4,param_6);
      free(__dest);
      FUN_00020888(2,"TDLS: FTIE MIC",param_6,0x10);
      return uVar2;
    }
    FUN_000204c8(4,"TDLS: No memory for MIC calculation");
  }
  return 0xffffffff;
}
