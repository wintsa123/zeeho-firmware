// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlXPathCastNodeToString、FUN_0005cdb8、valuePush、xmlXPathNumberFunction、valuePop，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005eb7c
// 地址：0x5eb7c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0005eb7c(int param_1,uint *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  double in_d0;
  double dVar6;

  iVar3 = 0;
  if (param_2 != (uint *)0x0) {
    if (((*param_2 & 0xfffffff7) == 1) && (piVar5 = (int *)param_2[1], piVar5 != (int *)0x0)) {
      iVar3 = 0;
      for (iVar4 = 0; iVar4 < *piVar5; iVar4 = iVar4 + 1) {
        iVar1 = xmlXPathCastNodeToString(*(undefined4 *)(piVar5[2] + iVar4 * 4));
        if (iVar1 != 0) {
          uVar2 = FUN_0005cdb8(*(undefined4 *)(param_1 + 0xc),iVar1);
          valuePush(param_1,uVar2);
          (*xmlFree)(iVar1);
          xmlXPathNumberFunction(param_1,1);
          iVar1 = valuePop(param_1);
          dVar6 = *(double *)(iVar1 + 0x10);
          FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar1);
          if (NAN(dVar6)) {
            if (param_3 != 0) {
              iVar3 = param_3;
            }
          }
          else if (param_3 == 0) {
            if (in_d0 == dVar6) {
              return 1;
            }
          }
          else if (in_d0 != dVar6) {
            return param_3;
          }
        }
      }
    }
    else {
      iVar3 = 0;
    }
  }
  return iVar3;
}
