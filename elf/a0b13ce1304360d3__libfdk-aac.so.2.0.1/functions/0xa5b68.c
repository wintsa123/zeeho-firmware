// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8，操作全局量 LAB_000a5ba6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a5b68
// 地址：0xa5b68
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000a5b68(uint *param_1,int param_2,char *param_3)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  iVar5 = (int)*param_3 + (int)param_3[1];
  cVar1 = *param_3 - param_3[1];
  cVar2 = (char)iVar5;
  if (param_2 < iVar5) {
    cVar2 = ((char)param_2 * '\x02' - cVar2) + '\x01';
    param_3[1] = -cVar1;
    *param_3 = cVar2;
    if (cVar2 != -cVar1) {
LAB_000a5ba6:
      uVar4 = param_1[1];
      uVar3 = 1 - uVar4;
      if ((int)uVar3 < 1) {
        uVar3 = *param_1;
        uVar6 = 0;
      }
      else {
        if (uVar3 == 0x20) {
          uVar6 = 0;
        }
        else {
          uVar6 = *param_1 << (uVar3 & 0xff);
        }
        uVar3 = FUN_00099df8(param_1 + 2);
        uVar4 = param_1[1] + 0x20;
        *param_1 = uVar3;
      }
      param_1[1] = uVar4 - 1;
      if (((uVar3 >> (uVar4 - 1 & 0xff) | uVar6) & 1) != 0) {
        cVar1 = param_3[1];
        param_3[1] = *param_3;
        *param_3 = cVar1;
      }
      return 0;
    }
  }
  else {
    *param_3 = cVar2;
    param_3[1] = cVar1;
    if (cVar2 != cVar1) goto LAB_000a5ba6;
  }
  return 0;
}
