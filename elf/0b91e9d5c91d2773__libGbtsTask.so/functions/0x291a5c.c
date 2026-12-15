// 功能：实现 validate_charact：检查条件或比较数据并返回判断结果；调用 __stack_chk_fail，操作全局量 LAB_00291a8c，根据条件分支处理，包含循环遍历。
// 名称：validate_charact
// 地址：0x291a5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void validate_charact(byte *param_1,uint param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar5;
  byte *pbVar4;
  byte *pbVar6;

  iVar2 = __stack_chk_guard;
  iVar3 = 0;
  pbVar5 = param_1;
  pbVar6 = param_1;
  while( true ) {
    pbVar4 = pbVar5 + 1;
    bVar1 = *pbVar5;
    if (bVar1 == 0) break;
    if (param_3 <= iVar3) goto LAB_00291a8c;
    iVar3 = iVar3 + 1;
    pbVar5 = pbVar4;
    if (bVar1 != param_2) {
      *pbVar6 = bVar1;
      pbVar6 = pbVar6 + 1;
    }
  }
  *pbVar6 = bVar1;
LAB_00291a8c:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail((int)pbVar6 - (int)param_1);
  }
  return;
}
