// 功能：实现 bn_sub_part_words：处理相关业务逻辑；调用 bn_sub_words，操作全局量 LAB_001c20ba，根据条件分支处理，包含循环遍历。
// 名称：bn_sub_part_words
// 地址：0x1c1ffc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong bn_sub_part_words(ulong *param_1,ulong *param_2,ulong *param_3,int param_4,int param_5)

{
  ulong *puVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  bool bVar5;

  uVar2 = bn_sub_words(param_1,param_2,param_3,param_4);
  if (param_5 != 0) {
    param_1 = param_1 + param_4;
    if (param_5 < 0) {
      param_3 = param_3 + param_4 + 4;
      do {
        iVar4 = uVar2 + param_3[-4];
        if (param_3[-4] != 0) {
          uVar2 = 1;
        }
        *param_1 = -iVar4;
        if (param_5 == -1) {
          return uVar2;
        }
        iVar4 = uVar2 + param_3[-3];
        if (param_3[-3] != 0) {
          uVar2 = 1;
        }
        param_1[1] = -iVar4;
        if (param_5 == -2) {
          return uVar2;
        }
        iVar4 = uVar2 + param_3[-2];
        if (param_3[-2] != 0) {
          uVar2 = 1;
        }
        param_1[2] = -iVar4;
        if (param_5 == -3) {
          return uVar2;
        }
        puVar1 = param_3 + -1;
        param_3 = param_3 + 4;
        iVar4 = uVar2 + *puVar1;
        if (*puVar1 != 0) {
          uVar2 = 1;
        }
        param_5 = param_5 + 4;
        param_1[3] = -iVar4;
        param_1 = param_1 + 4;
      } while (param_5 != 0);
    }
    else {
      param_2 = param_2 + param_4;
      while (uVar2 != 0) {
        uVar3 = *param_2 - uVar2;
        if (*param_2 != 0) {
          uVar2 = 0;
        }
        *param_1 = uVar3;
        if (param_5 == 1) {
          return uVar2;
        }
        uVar3 = param_2[1] - uVar2;
        if (param_2[1] != 0) {
          uVar2 = 0;
        }
        param_1[1] = uVar3;
        if (param_5 == 2) {
          return uVar2;
        }
        uVar3 = param_2[2] - uVar2;
        if (param_2[2] != 0) {
          uVar2 = 0;
        }
        bVar5 = param_5 == 3;
        param_1[2] = uVar3;
        param_5 = param_5 + -4;
        if (bVar5) {
          return uVar2;
        }
        uVar3 = param_2[3];
        param_1[3] = uVar3 - uVar2;
        if (uVar3 != 0) {
          param_2 = param_2 + 4;
          param_1 = param_1 + 4;
          if (param_5 == 0) goto LAB_001c20ba;
          break;
        }
        if (param_5 == 0) {
          return uVar2;
        }
        param_2 = param_2 + 4;
        param_1 = param_1 + 4;
      }
      *param_1 = *param_2;
      if (((param_5 != 1) && (param_1[1] = param_2[1], param_5 != 2)) &&
         (param_1[2] = param_2[2], param_5 != 3)) {
        param_1[3] = param_2[3];
        while (((param_5 = param_5 + -4, param_5 != 0 && (param_1[4] = param_2[4], param_5 != 1)) &&
               ((param_1[5] = param_2[5], param_5 != 2 && (param_1[6] = param_2[6], param_5 != 3))))
              ) {
          puVar1 = param_2 + 7;
          param_2 = param_2 + 4;
          param_1[7] = *puVar1;
          param_1 = param_1 + 4;
        }
      }
LAB_001c20ba:
      uVar2 = 0;
    }
  }
  return uVar2;
}
