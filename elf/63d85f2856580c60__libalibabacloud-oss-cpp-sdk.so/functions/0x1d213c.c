// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d2064、FUN_001d20b8，操作全局量 DAT_00271f5c、DAT_00271f54，根据条件分支处理，包含循环遍历。
// 名称：FUN_001d213c
// 地址：0x1d213c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d213c(int param_1,byte *param_2,char param_3)

{
  int iVar1;
  int iVar2;
  byte *local_30;
  int local_14;
  byte *local_c;

  local_30 = param_2;
  local_c = param_2;
  if (*(char *)(param_1 + 0x4c) != '\0') {
    if (param_3 == '\0') {
      iVar1 = param_1 + 0x4e;
    }
    else {
      iVar1 = param_1 + 0x8e;
    }
    for (; *local_c != 0; local_c = local_c + 1) {
      if (((*local_c != 0) && (*local_c < 0x40)) && (*(char *)(iVar1 + (uint)*local_c) != '\0')) {
        for (; local_30 < local_c; local_30 = local_30 + iVar2) {
          iVar2 = (int)local_c - (int)local_30;
          if (iVar2 < 0) {
            iVar2 = 0x7fffffff;
          }
          FUN_001d2064(param_1,local_30,iVar2);
        }
        for (local_14 = 0; local_14 < 5; local_14 = local_14 + 1) {
          if ((&DAT_00271f5c)[local_14 * 0xc] == *local_c) {
            FUN_001d20b8(param_1,0x26);
            FUN_001d2064(param_1,*(undefined4 *)(&DAT_00271f54 + local_14 * 0xc),
                         *(undefined4 *)(&DAT_00271f58 + local_14 * 0xc));
            FUN_001d20b8(param_1,0x3b);
            break;
          }
        }
        local_30 = local_30 + 1;
      }
    }
  }
  if ((*(char *)(param_1 + 0x4c) != '\x01') || (local_30 < local_c)) {
    iVar1 = (int)local_c - (int)local_30;
    if (iVar1 < 0) {
      iVar1 = 0x7fffffff;
    }
    FUN_001d2064(param_1,local_30,iVar1);
  }
  return;
}
