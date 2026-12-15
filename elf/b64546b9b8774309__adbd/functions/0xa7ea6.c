// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005f7c8、FUN_0005f884、FUN_0002e0ee、FUN_0002e7f2、FUN_0002f676，操作全局量 DAT_000d146c、LAB_000a812c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a7ea6
// 地址：0xa7ea6
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000a7ea6(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  undefined4 *local_1c;
  undefined4 *local_18;
  int local_10;
  uint local_c;

  local_10 = -2;
  bVar5 = false;
  FUN_0005f7c8(param_3);
  local_18 = (undefined4 *)FUN_0005f884(param_3);
  local_1c = (undefined4 *)FUN_0005f884(param_3);
  if (local_1c != (undefined4 *)0x0) {
    iVar2 = FUN_0002e0ee(local_18,param_1);
    if (iVar2 == 0) {
      bVar5 = true;
    }
    else {
      iVar2 = FUN_0002e0ee(local_1c,param_2);
      bVar5 = iVar2 == 0;
      if (!bVar5) {
        if (local_1c[1] == 0) {
          if ((local_18[1] == 1) && (*(int *)*local_18 == 1)) {
            local_10 = 1;
          }
          else {
            local_10 = 0;
          }
        }
        else if ((((int)local_18[1] < 1) || ((*(uint *)*local_18 & 1) == 0)) &&
                (((int)local_1c[1] < 1 || ((*(uint *)*local_1c & 1) == 0)))) {
          local_10 = 0;
        }
        else {
          local_c = 0;
          while (iVar2 = FUN_0002e7f2(local_1c,local_c), iVar2 == 0) {
            local_c = local_c + 1;
          }
          iVar2 = FUN_0002f676(local_1c,local_1c,local_c);
          bVar5 = iVar2 == 0;
          if (!bVar5) {
            if ((local_c & 1) == 0) {
              local_10 = 1;
            }
            else {
              if (local_18[1] == 0) {
                uVar3 = 0;
              }
              else {
                uVar3 = *(uint *)*local_18 & 7;
              }
              local_10 = (&DAT_000d146c)[uVar3];
            }
            if ((local_1c[3] != 0) && (local_1c[3] = 0, local_18[3] != 0)) {
              local_10 = -local_10;
            }
            while (puVar1 = local_18, local_18[1] != 0) {
              local_c = 0;
              while (iVar2 = FUN_0002e7f2(local_18,local_c), iVar2 == 0) {
                local_c = local_c + 1;
              }
              iVar2 = FUN_0002f676(local_18,local_18,local_c);
              if (iVar2 == 0) {
                bVar5 = true;
                goto LAB_000a812c;
              }
              if ((local_c & 1) != 0) {
                if (local_1c[1] == 0) {
                  uVar3 = 0;
                }
                else {
                  uVar3 = *(uint *)*local_1c & 7;
                }
                local_10 = (&DAT_000d146c)[uVar3] * local_10;
              }
              if (local_18[3] == 0) {
                if (local_18[1] == 0) {
                  uVar3 = 0;
                }
                else {
                  uVar3 = *(uint *)*local_18;
                }
              }
              else if (local_18[1] == 0) {
                uVar3 = 0xffffffff;
              }
              else {
                uVar3 = ~*(uint *)*local_18;
              }
              if (local_1c[1] == 0) {
                uVar4 = 0;
              }
              else {
                uVar4 = *(uint *)*local_1c;
              }
              if ((uVar3 & uVar4 & 2) != 0) {
                local_10 = -local_10;
              }
              iVar2 = FUN_0008a36a(local_1c,local_1c,local_18,param_3);
              bVar5 = iVar2 == 0;
              if (bVar5) goto LAB_000a812c;
              local_18 = local_1c;
              local_1c = puVar1;
              puVar1[3] = 0;
            }
            if (((local_1c[1] != 1) || (*(int *)*local_1c != 1)) || (local_1c[3] != 0)) {
              local_10 = 0;
            }
          }
        }
      }
    }
  }
LAB_000a812c:
  FUN_0005f82e(param_3);
  if (bVar5) {
    local_10 = -2;
  }
  return local_10;
}
