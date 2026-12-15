// 功能：实现 xmlXPathAddValues：设置、写入或发送数据；调用 valuePop、xmlXPathErr、xmlXPathCastToNumber、FUN_0006ab20、xmlXPathNumberFunction，操作全局量 LAB_0006e6f2，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathAddValues
// 地址：0x6e6a4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathAddValues(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_s1;

  iVar1 = valuePop();
  if (iVar1 == 0) {
    xmlXPathErr(param_1,10);
    return;
  }
  uVar3 = xmlXPathCastToNumber();
  FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar1);
  piVar2 = *(int **)(param_1 + 0x10);
  if (piVar2 == (int *)0x0) {
LAB_0006e6f2:
    xmlXPathErr(param_1,0xb);
    return;
  }
  if (*piVar2 != 3) {
    xmlXPathNumberFunction(param_1,1);
    piVar2 = *(int **)(param_1 + 0x10);
    if ((piVar2 == (int *)0x0) || (*piVar2 != 3)) goto LAB_0006e6f2;
  }
  *(double *)(piVar2 + 4) = *(double *)(piVar2 + 4) + (double)CONCAT44(extraout_s1,uVar3);
  return;
}
