// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_00042048，使用字符串 "ssl/statem/statem_clnt.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00044570
// 地址：0x44570
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00044570(int param_1,int *param_2)

{
  void *__dest;
  int iVar1;
  uint uVar2;
  uint __n;

  uVar2 = param_2[1];
  if (1 < uVar2) {
    iVar1 = *param_2;
    param_2[1] = uVar2 - 2;
    *param_2 = iVar1 + 2;
    if (uVar2 - 2 != 0) {
      __n = (uint)*(byte *)(iVar1 + 2);
      if (__n <= uVar2 - 3) {
        __dest = *(void **)(param_1 + 0x80);
        *param_2 = iVar1 + 3 + __n;
        param_2[1] = (uVar2 - 3) - __n;
        memcpy(__dest,(void *)(iVar1 + 3),__n);
        *(uint *)(*(int *)(param_1 + 0x80) + 0x100) = __n;
        return 1;
      }
    }
  }
  FUN_00042048(param_1,0x32,0x182,0x9f,"ssl/statem/statem_clnt.c",0x522);
  return 0;
}
