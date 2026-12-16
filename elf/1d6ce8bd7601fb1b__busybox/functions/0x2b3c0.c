// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000a9ce4、DAT_000a2f30，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002b3c0
// 地址：0x2b3c0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002b3c0(byte *param_1,int param_2,uint *param_3)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  byte *pbVar5;

  if (*param_1 < 4) {
    uVar3 = *(uint *)((int)param_3 + (uint)(byte)(&DAT_000a9ce4)[*param_1]) &
            ~(uint)*(ushort *)(param_1 + 2);
    if (param_2 == 0) {
      uVar3 = uVar3 | *(uint *)(param_1 + 4);
    }
    else {
      uVar3 = uVar3 & ~*(uint *)(param_1 + 4);
    }
    *(uint *)((int)param_3 + (uint)(byte)(&DAT_000a9ce4)[*param_1]) = uVar3;
    return;
  }
  if ((param_1 == &DAT_000a2f30) || (param_1 == &DAT_000a2f38)) {
    uVar3 = param_3[2];
    if (param_2 == 0) {
      uVar3 = uVar3 & 0xfffffccf | 0x120;
      goto LAB_0002b408;
    }
  }
  else {
    if (param_1 != &UNK_000a2f40) {
      if (param_1 == &UNK_000a2f48) {
        if (param_2 == 0) {
          uVar3 = param_3[1] & 0xfffffffb;
          *param_3 = *param_3 & 0xfffffeff;
        }
        else {
          uVar3 = param_3[1] & 0xffffffd3 | 4;
          *param_3 = *param_3 & 0xfffffe3f | 0x100;
        }
        goto LAB_0002b444;
      }
      if (param_1 == &UNK_000a2f50) {
        *(undefined1 *)((int)param_3 + 0x13) = 0x7f;
        *(undefined1 *)(param_3 + 5) = 0x15;
        return;
      }
      if (param_1 == &UNK_000a2f58) {
        puVar4 = &DAT_000a53ce;
        iVar2 = 0;
        do {
          pbVar5 = puVar4 + 1;
          iVar2 = iVar2 + 1;
          uVar1 = *puVar4;
          puVar4 = puVar4 + 2;
          *(undefined1 *)((int)param_3 + *pbVar5 + 0x11) = uVar1;
        } while (iVar2 != 0x11);
        pbVar5 = &DAT_000a2f30;
        iVar2 = 0;
        do {
          if (*pbVar5 < 4) {
            uVar3 = *(uint *)((int)param_3 + (uint)(byte)(&DAT_000a9ce4)[*pbVar5]) &
                    ~(uint)*(ushort *)(pbVar5 + 2);
            if ((pbVar5[1] & 1) == 0) {
              if (-1 < (int)((uint)pbVar5[1] << 0x1e)) goto LAB_0002b4a8;
              uVar3 = uVar3 & ~*(uint *)(pbVar5 + 4);
            }
            else {
              uVar3 = uVar3 | *(uint *)(pbVar5 + 4);
            }
            *(uint *)((int)param_3 + (uint)(byte)(&DAT_000a9ce4)[*pbVar5]) = uVar3;
          }
LAB_0002b4a8:
          iVar2 = iVar2 + 1;
          pbVar5 = pbVar5 + 8;
          if (iVar2 == 0x59) {
            return;
          }
        } while( true );
      }
      if (param_1 == &UNK_000a2f80) {
        if (param_2 == 0) {
          uVar3 = param_3[3] & 0xfffffffd;
        }
        else {
          uVar3 = param_3[3] | 2;
        }
      }
      else {
        if (param_1 == &UNK_000a2f70) {
          if (param_2 == 0) {
            uVar3 = *param_3 & 0xffffffdf;
            param_3[2] = param_3[2] & 0xfffffecf | 0x30;
          }
          else {
            uVar3 = *param_3 | 0x20;
            param_3[2] = param_3[2] & 0xfffffecf | 0x120;
          }
          *param_3 = uVar3;
          return;
        }
        if (param_1 == &UNK_000a2f78) {
          if (param_2 == 0) {
            uVar3 = param_3[1] & 0xfffffffe;
            param_3[2] = param_3[2] & 0xfffffecf | 0x30;
            *param_3 = *param_3 & 0xffffffdf;
          }
          else {
            uVar3 = param_3[1] | 1;
            param_3[2] = param_3[2] & 0xfffffecf | 0x120;
            *param_3 = *param_3 | 0x20;
          }
          param_3[1] = uVar3;
          return;
        }
        if (param_1 == &DAT_000a2f68) {
          if (param_2 == 0) {
LAB_0002b562:
            *param_3 = 0;
            param_3[1] = param_3[1] & 0xfffffffe;
            param_3[3] = param_3[3] & 0xfffffff8;
            *(undefined2 *)((int)param_3 + 0x16) = 0x100;
            return;
          }
        }
        else {
          if (param_1 != &UNK_000a2f60) {
            if (param_1 == &UNK_000a2f98) {
              uVar3 = *param_3;
              if (param_2 != 0) {
                uVar3 = uVar3 | 0x800;
                goto LAB_0002b55c;
              }
            }
            else {
              if (param_1 == &UNK_000a2fa0) {
                if (param_2 == 0) {
                  uVar3 = param_3[1] & 0xffffe7ff;
                }
                else {
                  uVar3 = param_3[1] | 0x1800;
                }
LAB_0002b444:
                param_3[1] = uVar3;
                return;
              }
              if ((param_1 == &UNK_000a2fa8) || (param_1 == &UNK_000a2fb0)) {
                if (param_2 == 0) {
                  param_3[3] = param_3[3] | 4;
                  uVar3 = param_3[1] | 2;
                  *param_3 = *param_3 | 0x200;
                }
                else {
                  uVar3 = param_3[1] & 0xfffffffd;
                  param_3[3] = param_3[3] & 0xfffffffb;
                  *param_3 = *param_3 & 0xfffffdff;
                }
                goto LAB_0002b444;
              }
              if (param_1 == &UNK_000a2f88) {
                uVar3 = param_3[3] | 0xa10;
                goto LAB_0002b4ce;
              }
              if (param_1 != &UNK_000a2f90) {
                return;
              }
              *(undefined1 *)((int)param_3 + 0x11) = 3;
              *(undefined1 *)((int)param_3 + 0x13) = 0x7f;
              *(undefined1 *)(param_3 + 5) = 0x15;
              param_3[3] = param_3[3] | 0xa10;
              uVar3 = *param_3;
            }
            uVar3 = uVar3 & 0xfffff7ff;
LAB_0002b55c:
            *param_3 = uVar3;
            return;
          }
          if (param_2 != 0) goto LAB_0002b562;
        }
        *param_3 = *param_3 | 0x526;
        param_3[1] = param_3[1] | 1;
        uVar3 = param_3[3] | 3;
      }
LAB_0002b4ce:
      param_3[3] = uVar3;
      return;
    }
    uVar3 = param_3[2];
    if (param_2 == 0) {
      uVar3 = uVar3 & 0xfffffccf | 800;
      goto LAB_0002b408;
    }
  }
  uVar3 = uVar3 & 0xfffffecf | 0x30;
LAB_0002b408:
  param_3[2] = uVar3;
  return;
}
