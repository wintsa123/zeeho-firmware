// 功能：实现 QStringList_sort：复制、移动或整理数据；调用 QtPrivate::QStringList_sort、FUN_414e7c44、FUN_41513190、FUN_41513630、LZCOUNT，操作全局量 LAB_41512ac4_1，根据条件分支处理，包含循环遍历。
// 名称：QStringList_sort
// 地址：0x41513034
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::QStringList_sort(QStringList*, Qt::CaseSensitivity) */

void QtPrivate::QStringList_sort(undefined4 param_1,int param_2)

{
  int iVar1;
  int local_30;
  int local_2c;
  int local_28;
  int local_24 [2];

  if (param_2 == 1) {
    FUN_414e7c44(&local_30,param_1);
    FUN_41513190(&local_2c,param_1);
    if (local_30 != local_2c) {
      local_28 = local_30;
      local_24[0] = local_2c;
      FUN_41513630(&local_28,local_24,(0x1f - LZCOUNT(local_2c - local_30 >> 2)) * 2,0);
      local_24[0] = local_30;
      if (local_2c - local_30 < 0x41) {
        local_28 = local_2c;
        FUN_41513278(local_24,&local_28,0);
      }
      else {
        iVar1 = local_30 + 0x40;
        local_28 = iVar1;
        FUN_41513278(local_24,&local_28,0);
        for (; local_2c != iVar1; iVar1 = iVar1 + 4) {
          local_24[0] = iVar1;
          FUN_41513224(local_24,0);
        }
      }
    }
  }
  else {
    FUN_414e7c44(&local_30,param_1);
    FUN_41513190(&local_2c,param_1);
    if (local_30 != local_2c) {
      local_28 = local_2c;
      local_24[0] = local_30;
      FUN_415139b0(local_24,&local_28,(0x1f - LZCOUNT(local_2c - local_30 >> 2)) * 2,&LAB_41512ac4_1
                  );
      local_24[0] = local_30;
      if (local_2c - local_30 < 0x41) {
        local_28 = local_2c;
        FUN_41513358(local_24,&local_28,&LAB_41512ac4_1);
      }
      else {
        iVar1 = local_30 + 0x40;
        local_28 = iVar1;
        FUN_41513358(local_24,&local_28,&LAB_41512ac4_1);
        for (; local_2c != iVar1; iVar1 = iVar1 + 4) {
          local_24[0] = iVar1;
          FUN_41513304(local_24,&LAB_41512ac4_1);
        }
      }
    }
  }
  return;
}
