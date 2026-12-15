// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_000b3ec4、FUN_000283bc、free，使用字符串 "FT: Request over-the-DS with %02x:%02x:%02x:%…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00029354
// 地址：0x29354
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00029354(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  void *__ptr;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 local_1c [2];

  FUN_000204c8(2,"FT: Request over-the-DS with %02x:%02x:%02x:%02x:%02x:%02x",*(undefined1 *)param_2
               ,*(undefined1 *)((int)param_2 + 1),*(undefined1 *)((int)param_2 + 2),
               *(undefined1 *)((int)param_2 + 3),*(undefined1 *)(param_2 + 1),
               *(undefined1 *)((int)param_2 + 5));
  iVar1 = FUN_000b3ec4(param_1 + 0x285,0x20);
  if (iVar1 == 0) {
    __ptr = (void *)FUN_000283bc(param_1,local_1c,0,param_1 + 0x568,0,0,param_2,0,0,param_3,0);
    uVar2 = 0;
    if (__ptr != (void *)0x0) {
      *(undefined4 *)(param_1 + 0x60c) = 1;
      *(undefined4 *)(param_1 + 0x610) = *param_2;
      *(undefined2 *)(param_1 + 0x614) = *(undefined2 *)(param_2 + 1);
      pcVar3 = (code *)(*(undefined4 **)(param_1 + 0x3e4))[0x13];
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(**(undefined4 **)(param_1 + 0x3e4),1,param_2,__ptr,local_1c[0]);
      }
      free(__ptr);
    }
  }
  else {
    FUN_000204c8(3,"FT: Failed to generate a new SNonce");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
