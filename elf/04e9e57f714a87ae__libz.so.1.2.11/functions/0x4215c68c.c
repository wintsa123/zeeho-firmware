// 功能：实现 gzfread：处理相关业务逻辑；调用 FUN_4215d5b0、FUN_4215c068、CARRY4、FUN_4215c410、FUN_4215c4b8，使用字符串 "request does not fit in a size_t"，并访问全局量 LAB_4215c6a0，根据条件分支处理。
// 名称：gzfread
// 地址：0x4215c68c
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 gzfread(undefined4 param_1,int param_2,int param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  uint *puVar10;

  if (((param_4 == (uint *)0x0) || (param_4[4] != 0x1c4f)) ||
     (param_4[0x17] != 0 && param_4[0x17] != 0xfffffffb)) {
LAB_4215c6a0:
    uVar4 = 0;
  }
  else {
    if (param_2 == 0) {
      return 0;
    }
    iVar5 = param_2 * param_3;
    puVar10 = param_4;
    iVar1 = FUN_4215d5b0(iVar5);
    if (iVar1 != param_3) {
      FUN_4215c068(param_4,0xfffffffe,"request does not fit in a size_t");
      return 0;
    }
    if (iVar5 == 0) {
      return 0;
    }
    if (param_4[0x16] != 0) {
      uVar6 = param_4[0x14];
      uVar7 = param_4[0x15];
      param_4[0x16] = 0;
      if (uVar6 != 0 || uVar7 != 0) {
        do {
          uVar8 = *param_4;
          while (uVar8 != 0) {
            uVar2 = 0;
            uVar3 = param_4[2];
            if ((int)uVar7 < (int)(uint)(uVar6 < uVar8)) {
              uVar2 = uVar8 - uVar6;
            }
            *param_4 = uVar2;
            if ((int)uVar7 < (int)(uint)(uVar6 < uVar8)) {
              uVar8 = uVar6;
            }
            bVar9 = uVar6 < uVar8;
            uVar6 = uVar6 - uVar8;
            uVar7 = uVar7 - bVar9;
            param_4[2] = uVar3 + uVar8;
            param_4[3] = param_4[3] + (uint)CARRY4(uVar3,uVar8);
            param_4[1] = param_4[1] + uVar8;
            if (uVar6 == 0 && uVar7 == 0) goto LAB_4215c6e2;
            uVar8 = *param_4;
          }
          if ((param_4[0x10] != 0) && (param_4[0x1a] == 0)) goto LAB_4215c6e2;
          iVar1 = FUN_4215c410(param_4);
        } while (iVar1 != -1);
        goto LAB_4215c6a0;
      }
    }
LAB_4215c6e2:
    uVar4 = FUN_4215c4b8(param_4,param_1,iVar5,0,puVar10);
    uVar4 = FUN_4215d5b0(uVar4,param_2);
  }
  return uVar4;
}
