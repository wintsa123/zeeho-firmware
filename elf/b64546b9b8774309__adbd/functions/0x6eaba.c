// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e48、FUN_000295ac、FUN_0006e784、FUN_000404fc、FUN_0003d0a6，使用字符串 "eng_table.c"，并访问全局量 LAB_0006ebd8，根据条件分支处理。
// 名称：FUN_0006eaba
// 地址：0x6eaba
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0006eaba(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_28 [4];
  int local_18;
  int local_14;
  int local_10;
  int local_c;

  local_c = 0;
  local_10 = 0;
  local_18 = 0;
  if (*param_1 == 0) {
    local_c = 0;
  }
  else {
    FUN_00020e48();
    FUN_000295ac(9,0x1e,"eng_table.c",0x102);
    iVar1 = FUN_0006e784(param_1,0);
    if ((iVar1 != 0) &&
       (local_28[0] = param_2, local_10 = FUN_000404fc(*param_1,local_28), local_10 != 0)) {
      if ((*(int *)(local_10 + 8) == 0) ||
         (iVar1 = FUN_0003d0a6(*(undefined4 *)(local_10 + 8)), iVar1 == 0)) {
        if (*(int *)(local_10 + 0xc) == 0) {
          do {
            iVar1 = local_18;
            local_18 = local_18 + 1;
            local_c = FUN_00040136(*(undefined4 *)(local_10 + 4),iVar1);
            if (local_c == 0) goto LAB_0006ebd8;
            if ((*(int *)(local_c + 0x5c) < 1) && ((DAT_000e4dd4 & 1) != 0)) {
              local_14 = 0;
            }
            else {
              local_14 = FUN_0003d0a6(local_c);
            }
          } while (local_14 == 0);
          if ((local_c != *(int *)(local_10 + 8)) && (iVar1 = FUN_0003d0a6(local_c), iVar1 != 0)) {
            if (*(int *)(local_10 + 8) != 0) {
              FUN_0003d0f0(*(undefined4 *)(local_10 + 8),0);
            }
            *(int *)(local_10 + 8) = local_c;
          }
        }
        else {
          local_c = *(int *)(local_10 + 8);
        }
      }
      else {
        local_c = *(int *)(local_10 + 8);
      }
    }
LAB_0006ebd8:
    if (local_10 != 0) {
      *(undefined4 *)(local_10 + 0xc) = 1;
    }
    FUN_000295ac(10,0x1e,"eng_table.c",0x148);
    FUN_00020e92();
  }
  return local_c;
}
