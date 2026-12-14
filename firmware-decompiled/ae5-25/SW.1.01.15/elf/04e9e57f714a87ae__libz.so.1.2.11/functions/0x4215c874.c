// 功能：实现 gzungetc：处理相关业务逻辑；调用 FUN_4215c068、CARRY4、FUN_4215c410，使用字符串 "out of room to push characters"，并访问全局量 LAB_4215c8a2，根据条件分支处理。
// 名称：gzungetc
// 地址：0x4215c874
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

int gzungetc(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;

  if (param_2 == (uint *)0x0) {
    return -1;
  }
  if (param_2[4] != 0x1c4f) {
    return -1;
  }
  if (param_2[0x17] != 0 && param_2[0x17] != 0xfffffffb) {
    return -1;
  }
  if (param_2[0x16] == 0) {
LAB_4215c8a2:
    if (param_1 < 0) {
      return -1;
    }
    uVar1 = *param_2;
    if (uVar1 != 0) {
      if (uVar1 == param_2[7] * 2) {
        FUN_4215c068(param_2,0xfffffffd,"out of room to push characters");
        return -1;
      }
      puVar4 = (undefined1 *)param_2[1];
      if (puVar4 == (undefined1 *)param_2[10]) {
        puVar3 = puVar4 + uVar1;
        puVar4 = puVar4 + param_2[7] * 2;
        if ((undefined1 *)param_2[10] < puVar3) {
          do {
            puVar4 = puVar4 + -1;
            puVar3 = puVar3 + -1;
            *puVar4 = *puVar3;
          } while ((undefined1 *)param_2[10] < puVar3);
          uVar1 = *param_2;
        }
      }
      *param_2 = uVar1 + 1;
      param_2[1] = (uint)(puVar4 + -1);
      puVar4[-1] = (char)param_1;
      goto LAB_4215c8d0;
    }
  }
  else {
    uVar1 = param_2[0x14];
    uVar8 = param_2[0x15];
    param_2[0x16] = 0;
    if (uVar1 == 0 && uVar8 == 0) goto LAB_4215c8a2;
    while( true ) {
      uVar6 = *param_2;
      while (uVar6 != 0) {
        uVar7 = param_2[2];
        uVar2 = 0;
        if ((int)uVar8 < (int)(uint)(uVar1 < uVar6)) {
          uVar2 = uVar6 - uVar1;
        }
        *param_2 = uVar2;
        if ((int)uVar8 < (int)(uint)(uVar1 < uVar6)) {
          uVar6 = uVar1;
        }
        bVar9 = uVar1 < uVar6;
        uVar1 = uVar1 - uVar6;
        uVar8 = uVar8 - bVar9;
        param_2[2] = uVar6 + uVar7;
        param_2[3] = param_2[3] + (uint)CARRY4(uVar6,uVar7);
        param_2[1] = param_2[1] + uVar6;
        if (uVar1 == 0 && uVar8 == 0) goto LAB_4215c8a2;
        uVar6 = *param_2;
      }
      if ((param_2[0x10] != 0) && (param_2[0x1a] == 0)) break;
      iVar5 = FUN_4215c410(param_2);
      if (iVar5 == -1) {
        return -1;
      }
    }
    if (param_1 < 0) {
      return -1;
    }
  }
  *param_2 = 1;
  iVar5 = param_2[7] * 2 + -1;
  param_2[1] = param_2[10] + iVar5;
  *(char *)(param_2[10] + iVar5) = (char)param_1;
LAB_4215c8d0:
  uVar1 = param_2[2];
  param_2[0x11] = 0;
  param_2[2] = uVar1 - 1;
  param_2[3] = (param_2[3] - 1) + (uint)(uVar1 != 0);
  return param_1;
}
