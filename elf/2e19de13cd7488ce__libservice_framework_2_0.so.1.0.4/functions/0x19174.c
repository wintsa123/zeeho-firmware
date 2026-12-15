// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000191e2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00019174
// 地址：0x19174
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

int * FUN_00019174(int *param_1,int param_2,string *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar3 = param_2 + 4;
  iVar4 = *(int *)(param_2 + 8);
  do {
    if (iVar4 == 0) {
      *param_1 = iVar3;
LAB_000191e2:
      param_1[1] = iVar3;
      return param_1;
    }
    bVar1 = std::operator<((string *)(iVar4 + 0x10),param_3);
    if (bVar1) {
      iVar5 = iVar3;
      iVar6 = *(int *)(iVar4 + 0xc);
    }
    else {
      bVar1 = std::operator<(param_3,(string *)(iVar4 + 0x10));
      iVar5 = iVar4;
      iVar6 = *(int *)(iVar4 + 8);
      if (!bVar1) {
        iVar6 = *(int *)(iVar4 + 0xc);
        iVar5 = *(int *)(iVar4 + 8);
        while (iVar5 != 0) {
          bVar1 = std::operator<((string *)(iVar5 + 0x10),param_3);
          if (bVar1) {
            iVar2 = *(int *)(iVar5 + 0xc);
          }
          else {
            iVar2 = *(int *)(iVar5 + 8);
            iVar4 = iVar5;
          }
          iVar5 = iVar2;
        }
        while (iVar6 != 0) {
          bVar1 = std::operator<(param_3,(string *)(iVar6 + 0x10));
          if (bVar1) {
            iVar3 = iVar6;
            iVar6 = *(int *)(iVar6 + 8);
          }
          else {
            iVar6 = *(int *)(iVar6 + 0xc);
          }
        }
        *param_1 = iVar4;
        goto LAB_000191e2;
      }
    }
    iVar4 = iVar6;
    iVar3 = iVar5;
  } while( true );
}
