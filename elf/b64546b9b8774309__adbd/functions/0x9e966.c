// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a95c、FUN_0002f818、FUN_0002f970、FUN_000acde4，操作全局量 UNK_000ce14c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009e966
// 地址：0x9e966
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009e966(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  uint extraout_r1;
  ushort auStack_1014 [2048];
  uint local_14;
  uint local_10;
  int local_c;

  do {
    iVar2 = FUN_0008a95c(param_1,param_2,1,1);
    if (iVar2 == 0) {
      return 0;
    }
    for (local_c = 1; local_c < 0x800; local_c = local_c + 1) {
      uVar1 = FUN_0002f818(param_1,*(undefined2 *)(&UNK_000ce14c + local_c * 2));
      auStack_1014[local_c] = uVar1;
    }
    local_14 = 0xffffba38;
    local_10 = 0;
    do {
      local_c = 1;
      while( true ) {
        if (0x7ff < local_c) {
          iVar2 = FUN_0002f970(param_1,local_10);
          if (iVar2 == 0) {
            return 0;
          }
          return 1;
        }
        FUN_000acde4(auStack_1014[local_c] + local_10,*(undefined2 *)(&UNK_000ce14c + local_c * 2));
        if (extraout_r1 < 2) break;
        local_c = local_c + 1;
      }
      local_10 = local_10 + 2;
    } while (local_10 <= local_14);
  } while( true );
}
