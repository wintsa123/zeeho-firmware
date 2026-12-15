// 功能：实现 mmc_erase：清理、释放相关资源或注销对象；调用 __aeabi_uidivmod、FUN_00010b60，操作全局量 LAB_00010eb4、LAB_00010ea4，根据条件分支处理，读写参数对象字段。
// 名称：mmc_erase
// 地址：0x10dcc
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_erase(int *param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = param_3 + param_2;
  if (((((*(int *)(*param_1 + 0x174) << 0x15 < 0) &&
        ((int)((uint)*(ushort *)((int)param_1 + 0x1ee) << 0x1a) < 0)) &&
       (uVar3 = param_1[0x55], uVar3 != 0)) && (param_4 == 0 || param_1[0x52] != 1)) &&
     ((-1 < (int)param_4 || ((int)((uint)*(byte *)((int)param_1 + 0x21a) << 0x1f) < 0)))) {
    if ((param_4 & 0x8001) == 0) {
      if (param_4 == 0x80000000) {
LAB_00010eb4:
        __aeabi_uidivmod(param_2,uVar3);
        if ((extraout_r1_02 == 0) && (__aeabi_uidivmod(param_3,uVar3), extraout_r1_03 == 0))
        goto joined_r0x00010ece;
      }
      else {
        if (param_4 != 0) goto joined_r0x00010ece;
        if ((uVar3 & uVar3 - 1) == 0) {
          uVar2 = (param_2 - 1 | uVar3 - 1) + 1;
          if (param_3 <= uVar2 - param_2) {
            return 0;
          }
          param_3 = -uVar3 & uVar4 - uVar2;
        }
        else {
          __aeabi_uidivmod(param_2,uVar3);
          if (extraout_r1 != 0) {
            if (param_3 <= uVar3 - extraout_r1) {
              return 0;
            }
            param_2 = param_2 + (uVar3 - extraout_r1);
            param_3 = param_3 + (extraout_r1 - uVar3);
          }
          __aeabi_uidivmod(param_3,uVar3);
          param_3 = param_3 - extraout_r1_00;
          uVar2 = param_2;
        }
        if (param_3 == 0) {
          return 0;
        }
        if (uVar2 < param_3 + uVar2) {
          uVar4 = (param_3 + uVar2) - 1;
          goto LAB_00010ea4;
        }
      }
    }
    else {
      if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x21a) << 0x1b)) goto LAB_00010ede;
      if (param_4 == 0x80000000) goto LAB_00010eb4;
joined_r0x00010ece:
      if (param_3 == 0) {
        return 0;
      }
      if (param_2 < uVar4) {
        __aeabi_uidivmod(param_2,uVar3);
        uVar4 = uVar4 - 1;
        uVar3 = uVar3 - extraout_r1_01;
        uVar2 = param_2;
        if (((param_4 & 0x8001) != 0) &&
           ((param_1[0x58] == 0 || uVar3 <= param_3) && (param_1[0x58] != 0 && param_3 != uVar3))) {
          uVar2 = uVar3 + param_2;
          iVar1 = FUN_00010b60(param_1,param_2,uVar2 - 1,param_4);
          if (iVar1 != 0) {
            return iVar1;
          }
          if (uVar4 <= uVar2) {
            return 0;
          }
        }
LAB_00010ea4:
        iVar1 = FUN_00010b60(param_1,uVar2,uVar4,param_4);
        return iVar1;
      }
    }
    iVar1 = -0x16;
  }
  else {
LAB_00010ede:
    iVar1 = -0x5f;
  }
  return iVar1;
}
