// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN_000252ba、memcpy、FUN_00054846，使用字符串 "Updated no GO chan list"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000579e0
// 地址：0x579e0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000579e0(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  void *__dest;

  if ((param_2 == (undefined4 *)0x0) || (uVar1 = param_2[1], uVar1 == 0)) {
    free(*(void **)(param_1 + 0x484));
    uVar2 = 0;
    *(undefined4 *)(param_1 + 0x484) = 0;
    *(undefined4 *)(param_1 + 0x488) = 0;
  }
  else if ((uVar1 >> 0x1d == 0) &&
          (__dest = (void *)FUN_000252ba(uVar1 << 3), __dest != (void *)0x0)) {
    memcpy(__dest,(void *)*param_2,param_2[1] << 3);
    free(*(void **)(param_1 + 0x484));
    uVar2 = param_2[1];
    *(void **)(param_1 + 0x484) = __dest;
    *(undefined4 *)(param_1 + 0x488) = uVar2;
    FUN_00054846(param_1,"Updated no GO chan list");
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
