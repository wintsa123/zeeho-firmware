// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlRaiseError，使用字符串 "Memory allocation failed "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00055320
// 地址：0x55320
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00055320(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_1 == (int *)0x0) {
    iVar2 = 0;
    iVar3 = 0;
  }
  else {
    iVar2 = param_1[1];
    iVar3 = *param_1;
    if (param_1[7] + 0x5432edccU < 2) {
      iVar1 = iVar3;
      if (0xf8 < (uint)((int)param_1 + (-1 - iVar3))) {
        iVar1 = 0;
      }
      goto joined_r0x00055344;
    }
  }
  iVar1 = 0;
joined_r0x00055344:
  if (param_2 == 0) {
    __xmlRaiseError(0,iVar2,iVar3,iVar1,0,0x17,2,3,0,0,0,0,0,0,0,"Memory allocation failed\n");
    return;
  }
  __xmlRaiseError(0,iVar2,iVar3,iVar1,0,0x17,2,3,0,0,param_2,0,0,0,0,
                  "Memory allocation failed : %s\n",param_2);
  return;
}
