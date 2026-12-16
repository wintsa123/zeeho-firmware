// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001c53c、memset、FUN_000403ec、FUN_0001c83c、FUN_00017c80，操作全局量 DAT_0009931c、DAT_000981f8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004051c
// 地址：0x4051c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0004051c(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  ushort uVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int *__s;
  int iVar8;
  int iVar9;
  int local_24 [2];

  piVar6 = *(int **)(param_1 + 0x10);
  if (*(char *)((int)piVar6 + 0x11) == '\x02') {
    iVar1 = piVar6[0xb];
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((piVar6[0x36] == 0) && (*(char *)((int)piVar6 + 5) != '\x02')) {
      iVar8 = *piVar6;
      iVar9 = piVar6[7];
      piVar2 = (int *)FUN_0001c53c(0x200,0);
      if (piVar2 == (int *)0x0) {
        piVar6[0xf] = 0;
        return 7;
      }
      __s = (int *)piVar6[0x11];
      *piVar2 = iVar9;
      piVar6[0xf] = (int)piVar2;
      iVar9 = DAT_0009931c;
      if (*__s == 0) {
        if (*(char *)((int)piVar6 + 5) == '\x04') {
          iVar1 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          iVar8 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          iVar9 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          __s[3] = 0;
          __s[4] = iVar1;
          __s[5] = iVar8;
          __s[6] = iVar9;
          __s[7] = 0;
          __s[8] = iVar1;
          __s[9] = iVar8;
          __s[10] = iVar9;
          __s[0xb] = 0;
          __s[0xc] = iVar1;
          __s[0xd] = iVar8;
          __s[0xe] = iVar9;
          __s[0xe] = 0;
          __s[0xf] = iVar1;
          __s[0x10] = iVar8;
          __s[0x11] = iVar9;
          __s[0xe] = 0;
          __s[0xf] = 0;
          __s[0x10] = 0;
          *__s = (int)&DAT_000981f8;
          __s[1] = 0x3fc;
          __s[2] = -1;
        }
        else {
          if (*(char *)((int)piVar6 + 0xd) == '\0') {
            local_24[0] = iVar1;
            if (piVar6[7] == 0) {
              iVar1 = piVar6[0x2d];
              memset(__s,0,0x48);
              uVar5 = 0x806;
            }
            else {
              iVar1 = (**(code **)(*(int *)piVar6[0x10] + 0x28))((int *)piVar6[0x10],0x14,local_24);
              if (iVar1 == 0xc) {
                __s = (int *)piVar6[0x11];
                iVar1 = piVar6[0x2d];
                memset(__s,0,0x48);
                uVar5 = 0x806;
              }
              else {
                if (iVar1 != 0) goto LAB_000405e4;
                if (local_24[0] != 0) {
                  iVar1 = 0x408;
                  goto LAB_000405e4;
                }
                __s = (int *)piVar6[0x11];
                iVar1 = piVar6[0x2d];
                memset(__s,0,0x48);
                uVar5 = 0x806;
              }
            }
          }
          else {
            iVar1 = piVar6[0x2d];
            memset(__s,0,0x48);
            if (iVar9 != 0) {
              iVar3 = iVar9;
              if (iVar9 < 1) {
                iVar3 = 0x3fc;
              }
              __s[2] = iVar9;
              __s[1] = iVar3;
              __s[0xf] = iVar8;
              __s[0x10] = iVar1;
              *__s = (int)&DAT_000981f8;
              __s[0xe] = 0x100e;
              goto LAB_000405c6;
            }
            uVar5 = 0x100e;
          }
          iVar1 = (**(code **)(iVar8 + 0x18))(iVar8,iVar1,__s,uVar5,0);
          if (iVar1 != 0) goto LAB_000405e4;
        }
      }
LAB_000405c6:
      piVar6[0xc] = 0;
      *(undefined1 *)(piVar6 + 5) = 0;
      piVar6[0x14] = 0;
      piVar6[0x15] = 0;
      piVar6[0x16] = 0;
      piVar6[0x17] = 0;
      iVar1 = FUN_000403ec(piVar6);
      if (iVar1 != 0) {
LAB_000405e4:
        FUN_0001c83c(piVar6[0xf]);
        piVar6[0xf] = 0;
        return iVar1;
      }
    }
    *(undefined1 *)((int)piVar6 + 0x11) = 3;
  }
  FUN_00017c80(param_1);
  if (piVar6[0xf] != 0) {
    uVar7 = *(uint *)(param_1 + 0x14);
    iVar1 = FUN_00017af0(piVar6[0xf],uVar7);
    if (iVar1 == 0) {
      if ((uint)piVar6[8] < uVar7) {
        if (*(char *)((int)piVar6 + 0x11) != '\x04') {
          uVar4 = *(ushort *)(param_1 + 0x18) | 8;
          goto LAB_00040562;
        }
      }
      else {
        iVar1 = FUN_00023d2c(param_1);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
    }
  }
  uVar4 = *(ushort *)(param_1 + 0x18);
LAB_00040562:
  iVar1 = piVar6[0x1a];
  *(ushort *)(param_1 + 0x18) = uVar4 | 4;
  if (iVar1 < 1) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00026d44(param_1);
  }
  if ((uint)piVar6[7] < *(uint *)(param_1 + 0x14)) {
    piVar6[7] = *(uint *)(param_1 + 0x14);
  }
  return iVar1;
}
