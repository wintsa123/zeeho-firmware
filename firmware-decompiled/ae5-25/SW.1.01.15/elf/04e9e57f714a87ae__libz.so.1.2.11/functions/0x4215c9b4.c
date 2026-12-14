// 功能：实现 gzgets：处理相关业务逻辑；调用 FUN_4215c410、CARRY4、memchr、memcpy，操作全局量 LAB_4215c9f8、LAB_4215caa4，根据条件分支处理，包含循环遍历。
// 名称：gzgets
// 地址：0x4215c9b4
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined1 * gzgets(uint *param_1,undefined1 *param_2,int param_3)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  void *__s;
  uint uVar5;
  undefined1 *__dest;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;

  if (((param_1 != (uint *)0x0 && (param_2 != (undefined1 *)0x0 && 0 < param_3)) &&
      (param_1[4] == 0x1c4f)) && (param_1[0x17] == 0 || param_1[0x17] == 0xfffffffb)) {
    if (param_1[0x16] != 0) {
      uVar7 = param_1[0x14];
      uVar4 = param_1[0x15];
      param_1[0x16] = 0;
      if (uVar7 != 0 || uVar4 != 0) {
        do {
          while (uVar5 = *param_1, uVar5 == 0) {
            if ((param_1[0x10] != 0) && (param_1[0x1a] == 0)) goto LAB_4215c9f8;
            iVar3 = FUN_4215c410(param_1);
            if (iVar3 == -1) {
              return (undefined1 *)0x0;
            }
          }
          uVar8 = param_1[2];
          uVar2 = 0;
          if ((int)uVar4 < (int)(uint)(uVar7 < uVar5)) {
            uVar2 = uVar5 - uVar7;
          }
          *param_1 = uVar2;
          if ((int)uVar4 < (int)(uint)(uVar7 < uVar5)) {
            uVar5 = uVar7;
          }
          bVar9 = uVar7 < uVar5;
          uVar7 = uVar7 - uVar5;
          uVar4 = uVar4 - bVar9;
          param_1[2] = uVar8 + uVar5;
          param_1[3] = param_1[3] + (uint)CARRY4(uVar8,uVar5);
          param_1[1] = param_1[1] + uVar5;
        } while (uVar7 != 0 || uVar4 != 0);
      }
    }
LAB_4215c9f8:
    uVar7 = param_3 - 1;
    if (uVar7 != 0) {
      uVar4 = *param_1;
      __dest = param_2;
      puVar6 = param_2;
      if (uVar4 == 0) goto LAB_4215caa4;
      do {
        do {
          __s = (void *)param_1[1];
          uVar5 = uVar4;
          if (uVar7 <= uVar4) {
            uVar5 = uVar7;
          }
          pvVar1 = memchr(__s,10,uVar5);
          if (pvVar1 != (void *)0x0) {
            uVar4 = (int)pvVar1 + (1 - (int)__s);
            puVar6 = __dest + uVar4;
            memcpy(__dest,__s,uVar4);
            uVar7 = param_1[2];
            *param_1 = *param_1 - uVar4;
            param_1[1] = param_1[1] + uVar4;
            param_1[2] = uVar7 + uVar4;
            param_1[3] = param_1[3] + (uint)CARRY4(uVar7,uVar4);
            goto LAB_4215ca4a;
          }
          puVar6 = __dest + uVar5;
          memcpy(__dest,__s,uVar5);
          uVar2 = param_1[2];
          uVar7 = uVar7 - uVar5;
          uVar4 = *param_1 - uVar5;
          param_1[2] = uVar2 + uVar5;
          param_1[3] = param_1[3] + (uint)CARRY4(uVar2,uVar5);
          *param_1 = uVar4;
          param_1[1] = param_1[1] + uVar5;
          if (uVar7 == 0) goto LAB_4215ca4a;
          __dest = puVar6;
        } while (uVar4 != 0);
LAB_4215caa4:
        iVar3 = FUN_4215c410(param_1);
        if (iVar3 == -1) {
          return (undefined1 *)0x0;
        }
        uVar4 = *param_1;
        __dest = puVar6;
      } while (uVar4 != 0);
      param_1[0x11] = 1;
LAB_4215ca4a:
      if (puVar6 != param_2) {
        *puVar6 = 0;
        return param_2;
      }
    }
  }
  return (undefined1 *)0x0;
}
