// 功能：实现 omp_set_schedule_8_：设置、写入或发送数据；调用 SBORROW4、omp_set_schedule，根据条件分支处理。
// 名称：omp_set_schedule_8_
// 地址：0x26874
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_set_schedule_8_(undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *param_2;
  uVar2 = param_2[1];
  if ((int)((-1 - uVar2) - (uint)(0x80000000 < uVar1)) < 0 ==
      (SBORROW4(-1,uVar2) != SBORROW4(-1 - uVar2,(uint)(0x80000000 < uVar1)))) {
    uVar1 = 0x80000000;
  }
  else if ((int)(-(uint)(0x7fffffff < uVar1) - uVar2) < 0 !=
           (SBORROW4(0,uVar2) != SBORROW4(-uVar2,(uint)(0x7fffffff < uVar1)))) {
    uVar1 = 0x7fffffff;
  }
  omp_set_schedule(*param_1,uVar1);
  return;
}
