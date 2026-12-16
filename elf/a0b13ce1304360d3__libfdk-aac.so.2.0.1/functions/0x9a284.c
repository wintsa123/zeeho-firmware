// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009a1cc、FUN_0009a244、FUN_00099d80，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009a284
// 地址：0x9a284
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0009a284(int *param_1,uint *param_2,uint *param_3,undefined4 param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  uVar4 = *param_2 >> 3;
  if (*param_3 <= *param_2 >> 3) {
    uVar4 = *param_3;
  }
  uVar2 = FUN_0009a1cc();
  if (uVar2 <= uVar4) {
    uVar4 = uVar2;
  }
  if (uVar4 == 0) {
    iVar5 = 0;
  }
  else {
    iVar3 = param_1[5];
    iVar5 = 0;
    uVar2 = param_1[1];
    do {
      uVar6 = iVar3 - uVar2;
      if (uVar4 <= iVar3 - uVar2) {
        uVar6 = uVar4;
      }
      if ((param_2[3] & 7) == 0) {
        FUN_0009a244(param_2,uVar2 + param_1[4],uVar6,param_1[4],param_4);
        uVar2 = param_1[1];
        iVar3 = param_1[5];
      }
      else if (uVar6 != 0) {
        uVar2 = 0;
        do {
          uVar1 = FUN_00099d80(param_2,8);
          iVar3 = param_1[4] + uVar2;
          uVar2 = uVar2 + 1;
          *(undefined1 *)(iVar3 + param_1[1]) = uVar1;
        } while (uVar6 != uVar2);
        uVar2 = param_1[1];
        iVar3 = param_1[5];
      }
      iVar5 = iVar5 + uVar6;
      uVar4 = uVar4 - uVar6;
      uVar2 = uVar2 + uVar6 & iVar3 - 1U;
      *param_1 = *param_1 + uVar6 * 8;
      param_1[1] = uVar2;
    } while (uVar4 != 0);
  }
  *param_3 = *param_3 - iVar5;
  return;
}
