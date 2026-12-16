// 功能：实现 sws_getConstVec：查询、读取或获取所需数据；调用 sws_allocVec，根据条件分支处理，包含循环遍历。
// 名称：sws_getConstVec
// 地址：0x40508
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void sws_getConstVec(int param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 in_d0;

  piVar1 = (int *)sws_allocVec();
  if ((piVar1 != (int *)0x0) && (0 < param_1)) {
    puVar3 = (undefined8 *)*piVar1;
    puVar2 = puVar3 + param_1;
    do {
      *puVar3 = in_d0;
      puVar3 = puVar3 + 1;
    } while (puVar3 != puVar2);
  }
  return;
}
