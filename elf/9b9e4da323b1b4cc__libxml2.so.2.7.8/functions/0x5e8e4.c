// 功能：实现 xmlXPathSumFunction：处理相关业务逻辑；调用 valuePop、xmlXPathCastNodeToNumber、FUN_0005cb40、valuePush、FUN_0005c024，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlXPathSumFunction
// 地址：0x5e8e4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathSumFunction(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_s1;
  double dVar4;

  if (param_1 == 0) {
    return;
  }
  if (param_2 == 1) {
    if ((*(uint **)(param_1 + 0x10) != (uint *)0x0) &&
       ((**(uint **)(param_1 + 0x10) & 0xfffffff7) == 1)) {
      iVar1 = valuePop();
      if (*(int **)(iVar1 + 4) == (int *)0x0) {
        dVar4 = 0.0;
      }
      else {
        dVar4 = 0.0;
        if (**(int **)(iVar1 + 4) != 0) {
          for (iVar3 = 0; iVar3 < **(int **)(iVar1 + 4); iVar3 = iVar3 + 1) {
            uVar2 = xmlXPathCastNodeToNumber(*(undefined4 *)((*(int **)(iVar1 + 4))[2] + iVar3 * 4))
            ;
            dVar4 = dVar4 + (double)CONCAT44(extraout_s1,uVar2);
          }
        }
      }
      uVar2 = FUN_0005cb40(SUB84(dVar4,0),*(undefined4 *)(param_1 + 0xc));
      valuePush(param_1,uVar2);
      FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar1);
      return;
    }
    uVar2 = 0xb;
  }
  else {
    uVar2 = 0xc;
  }
  xmlXPathErr(param_1,uVar2);
  return;
}
