// 功能：实现 __inet_pton_length：检查条件或比较数据并返回判断结果；调用 FUN_41e1b174、coprocessor_movefromRt、memmove、memset，操作全局量 LAB_41e1b26e、LAB_41e1b29a，根据条件分支处理，包含循环遍历。
// 名称：__inet_pton_length
// 地址：0x41e1b204
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __inet_pton_length(int param_1,byte *param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined1 *__src;
  uint uVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  puVar11 = (undefined1 *)((int)register0x00000054 + -0x20);
  puVar8 = &local_30;
  if (param_1 == 2) {
    uVar1 = FUN_41e1b174(param_2,param_2 + param_3,param_4);
    return uVar1;
  }
  if (param_1 != 10) {
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar4) = 0x61;
    return 0xffffffff;
  }
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pbVar3 = param_2 + param_3;
  local_30 = 0;
  if (pbVar3 == param_2) {
    return 0;
  }
  pbVar6 = param_2;
  if (*param_2 == 0x3a) {
    pbVar6 = param_2 + 1;
    if (pbVar3 == pbVar6) {
      return 0;
    }
    if (param_2[1] != 0x3a) {
      return 0;
    }
  }
  if (pbVar6 < pbVar3) {
    __src = (undefined1 *)0x0;
    iVar4 = 0;
    puVar8 = &local_30;
    uVar9 = 0;
    pbVar10 = pbVar6;
LAB_41e1b26e:
    do {
      pbVar2 = pbVar6 + 1;
      uVar7 = (uint)*pbVar6;
      uVar5 = uVar7 - 0x30;
      pbVar6 = pbVar2;
      if ((uVar5 & 0xff) < 10) {
LAB_41e1b29a:
        if (iVar4 == 4) {
          return 0;
        }
        uVar9 = uVar5 | uVar9 << 4;
        if (0xffff < uVar9) {
          return 0;
        }
        iVar4 = iVar4 + 1;
      }
      else {
        if (uVar7 - 0x61 < 6) {
          uVar5 = uVar7 - 0x57;
          goto LAB_41e1b29a;
        }
        if (uVar7 - 0x41 < 6) {
          uVar5 = uVar7 - 0x37;
          goto LAB_41e1b29a;
        }
        if (uVar7 != 0x3a) {
          if (uVar7 != 0x2e) {
            return 0;
          }
          puVar8 = (undefined4 *)((int)puVar8 + 4);
          if (puVar11 < puVar8) {
            return 0;
          }
          iVar4 = FUN_41e1b174(pbVar10);
          if (iVar4 < 1) {
            return 0;
          }
          goto LAB_41e1b2d4;
        }
        pbVar10 = pbVar2;
        if (iVar4 != 0) {
          if (pbVar3 == pbVar2) {
            return 0;
          }
          if (puVar11 < (undefined1 *)((int)puVar8 + 2)) {
            return 0;
          }
          *(char *)((int)puVar8 + 1) = (char)uVar9;
          *(char *)puVar8 = (char)(uVar9 >> 8);
          iVar4 = 0;
          puVar8 = (undefined4 *)((int)puVar8 + 2);
          uVar9 = 0;
          goto LAB_41e1b26e;
        }
        if (__src != (undefined1 *)0x0) {
          return 0;
        }
        __src = (undefined1 *)puVar8;
      }
    } while (pbVar3 != pbVar2);
    if (iVar4 != 0) {
      if (puVar11 < (undefined1 *)((int)puVar8 + 2)) {
        return 0;
      }
      *(char *)((int)puVar8 + 1) = (char)uVar9;
      *(char *)puVar8 = (char)(uVar9 >> 8);
      puVar8 = (undefined4 *)((int)puVar8 + 2);
    }
LAB_41e1b2d4:
    if (__src != (undefined1 *)0x0) {
      if ((undefined4 *)puVar11 == puVar8) {
        return 0;
      }
      memmove(puVar11 + -((int)puVar8 - (int)__src),__src,(int)puVar8 - (int)__src);
      memset(__src,0,(int)(puVar11 + -((int)puVar8 - (int)__src)) - (int)__src);
      goto LAB_41e1b2f4;
    }
  }
  if ((undefined4 *)puVar11 != puVar8) {
    return 0;
  }
LAB_41e1b2f4:
  *param_4 = local_30;
  param_4[1] = uStack_2c;
  param_4[2] = uStack_28;
  param_4[3] = uStack_24;
  return 1;
}
