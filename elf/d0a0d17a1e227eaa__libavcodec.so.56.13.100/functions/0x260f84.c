// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avpriv_find_start_code、FUN_002b82e8，操作全局量 LAB_00260fda、LAB_0026108e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00260f84
// 地址：0x260f84
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00260f84(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  uint local_2c [2];

  local_2c[0] = *(uint *)(param_1 + 0x10);
  if (param_3 == 0) {
    iVar3 = 0;
  }
  else {
    if (0 < param_3) {
      iVar3 = 0;
LAB_00260fda:
      do {
        uVar2 = *(uint *)(param_1 + 0x14);
        if ((uVar2 & 1) == 0) {
          iVar3 = avpriv_find_start_code(param_2 + iVar3,param_2 + param_3,local_2c);
          iVar1 = *(int *)(param_1 + 0x14);
          iVar3 = iVar3 - param_2;
          iVar4 = iVar3 + -1;
          if (iVar1 == 0) {
            if (local_2c[0] - 0x101 < 0xaf) {
              *(undefined4 *)(param_1 + 0x14) = 4;
              iVar4 = iVar3;
LAB_0026108e:
              if (((local_2c[0] & 0xffffff00) == 0x100) && (0xae < local_2c[0] - 0x101)) {
LAB_002610ac:
                iVar3 = iVar4 + -3;
LAB_002610ae:
                *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
                *(undefined4 *)(param_1 + 0x14) = 0;
                return iVar3;
              }
            }
            else {
              if (local_2c[0] == 0x1b7) goto LAB_002610ae;
              if (local_2c[0] == 0x1b5) {
                *(undefined4 *)(param_1 + 0x14) = 1;
              }
              else {
LAB_0026101c:
                if (!(param_4 == 0 || (local_2c[0] != 0x100 || iVar1 != 0))) {
                  FUN_002b82e8(param_4,iVar3 + -4,1);
                  if (param_3 <= iVar3) break;
                  goto LAB_00260fda;
                }
              }
            }
          }
          else {
            if (local_2c[0] == 0x1b7) goto LAB_002610ae;
            if (local_2c[0] == 0x1b3 && iVar1 == 2) {
              *(undefined4 *)(param_1 + 0x14) = 0;
            }
            else {
              bVar5 = iVar1 == 3;
              if (iVar1 < 4) {
                bVar5 = local_2c[0] == 0x1b5;
              }
              if (!bVar5) {
                if (iVar1 != 4) goto LAB_0026101c;
                goto LAB_0026108e;
              }
              *(int *)(param_1 + 0x14) = iVar1 + 1;
              if (iVar1 + 1 == 4) goto LAB_002610ac;
            }
          }
        }
        else {
          if (local_2c[0] == 0x1b5) {
            if ((*(byte *)(param_2 + iVar3) & 0xf0) != 0x80) {
              *(uint *)(param_1 + 0x14) = uVar2 - 1;
            }
          }
          else if (local_2c[0] == 0x1b7) {
            if ((*(byte *)(param_2 + iVar3) & 3) == 3) {
              uVar2 = 0;
            }
            else {
              uVar2 = uVar2 + 1 & 3;
            }
            *(uint *)(param_1 + 0x14) = uVar2;
          }
          local_2c[0] = local_2c[0] + 1;
          iVar4 = iVar3;
        }
        iVar3 = iVar4 + 1;
      } while (iVar3 < param_3);
    }
    *(uint *)(param_1 + 0x10) = local_2c[0];
    iVar3 = -100;
  }
  return iVar3;
}
