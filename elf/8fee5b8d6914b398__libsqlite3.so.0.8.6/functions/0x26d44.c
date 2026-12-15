// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00017af0、memset、FUN_00023cd8，操作全局量 DAT_0009931c、LAB_00026dd8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00026d44
// 地址：0x26d44
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00026d44(int param_1)

{
  longlong lVar1;
  int iVar2;
  int *__s;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint local_2c [2];

  piVar7 = *(int **)(param_1 + 0x10);
  uVar9 = *(uint *)(param_1 + 0x14);
  iVar10 = piVar7[0x1a];
  if (0 < iVar10) {
    iVar4 = piVar7[0x19];
    iVar8 = 0;
    do {
      iVar8 = iVar8 + 1;
      if ((uVar9 <= *(uint *)(iVar4 + 0x14)) &&
         (iVar2 = FUN_00017af0(*(undefined4 *)(iVar4 + 0x10),uVar9), iVar6 = DAT_0009931c,
         iVar2 == 0)) {
        if (*(char *)((int)piVar7 + 5) == '\x02') goto LAB_00026dd8;
        __s = (int *)piVar7[0x12];
        if (*__s == 0) {
          if ((*(char *)((int)piVar7 + 5) == '\x04') || (*(char *)((int)piVar7 + 0x16) != '\0')) {
            iVar10 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            iVar4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            iVar8 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            iVar2 = *piVar7;
            iVar6 = -1;
            __s[3] = 0;
            __s[4] = iVar10;
            __s[5] = iVar4;
            __s[6] = iVar8;
            __s[7] = 0;
            __s[8] = iVar10;
            __s[9] = iVar4;
            __s[10] = iVar8;
            __s[0xb] = 0;
            __s[0xc] = iVar10;
            __s[0xd] = iVar4;
            __s[0xe] = iVar8;
            __s[0xe] = 0;
            __s[0xf] = iVar10;
            __s[0x10] = iVar4;
            __s[0x11] = iVar8;
            iVar10 = 0x3fc;
          }
          else {
            iVar2 = *piVar7;
            __s = memset(__s,0,0x48);
            if (iVar6 == 0) {
              iVar10 = (**(code **)(iVar2 + 0x18))(iVar2,0,__s,0x201e,0);
              if (iVar10 != 0) {
                return iVar10;
              }
              __s = (int *)piVar7[0x12];
              uVar9 = *(uint *)(param_1 + 0x14);
              goto LAB_00026d8a;
            }
            iVar10 = iVar6;
            if (iVar6 < 1) {
              iVar10 = 0x3fc;
            }
          }
          __s[1] = iVar10;
          __s[2] = iVar6;
          __s[0xf] = iVar2;
          *__s = (int)&DAT_000981f8;
          __s[0xe] = 0x201e;
          __s[0x10] = 0;
          uVar9 = *(uint *)(param_1 + 0x14);
          __s = (int *)piVar7[0x12];
        }
LAB_00026d8a:
        local_2c[0] = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                      uVar9 >> 0x18;
        lVar1 = (ulonglong)(piVar7[0x28] + 4U) * (ulonglong)(uint)piVar7[0xe];
        uVar9 = (uint)lVar1;
        uVar5 = *(undefined4 *)(param_1 + 4);
        iVar4 = piVar7[0xe] * ((int)(piVar7[0x28] + 4U) >> 0x1f) + (int)((ulonglong)lVar1 >> 0x20);
        iVar10 = (**(code **)(*__s + 0xc))(__s,local_2c,4,*(code **)(*__s + 0xc),uVar9,iVar4);
        if (iVar10 != 0) {
          return iVar10;
        }
        pcVar3 = *(code **)(*(int *)piVar7[0x12] + 0xc);
        iVar10 = (*pcVar3)((int *)piVar7[0x12],uVar5,piVar7[0x28],pcVar3,uVar9 + 4,
                           iVar4 + (uint)(0xfffffffb < uVar9));
        if (iVar10 != 0) {
          return iVar10;
        }
        uVar9 = *(uint *)(param_1 + 0x14);
LAB_00026dd8:
        piVar7[0xe] = piVar7[0xe] + 1;
        iVar10 = FUN_00023cd8(piVar7 + 0x19,piVar7 + 0x1a,uVar9);
        return iVar10;
      }
      iVar4 = iVar4 + 0x30;
    } while (iVar8 != iVar10);
  }
  return 0;
}
