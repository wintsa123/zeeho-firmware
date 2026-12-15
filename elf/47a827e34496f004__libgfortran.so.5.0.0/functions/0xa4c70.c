// 功能：实现 _gfortran_system_clock_8：处理相关业务逻辑；调用 clock_gettime，根据条件分支处理，读写参数对象字段。
// 名称：_gfortran_system_clock_8
// 地址：0xa4c70
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_system_clock_8(longlong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  longlong lVar1;
  int iVar2;
  timespec local_20;

  iVar2 = clock_gettime(1,&local_20);
  if (iVar2 == 0) {
    lVar1 = (longlong)local_20.tv_sec * 1000000000 + (longlong)local_20.tv_nsec;
    if (lVar1 < 0) {
      lVar1 = CONCAT44((int)((ulonglong)lVar1 >> 0x20) + -0x80000000,(int)lVar1);
    }
    if (param_1 != (longlong *)0x0) {
      *param_1 = lVar1;
    }
    if (param_2 != (undefined8 *)0x0) {
      *(undefined4 *)param_2 = 1000000000;
      *(undefined4 *)((int)param_2 + 4) = 0;
    }
    if (param_3 != (undefined8 *)0x0) {
      *(undefined4 *)param_3 = 0xffffffff;
      *(undefined4 *)((int)param_3 + 4) = 0x7fffffff;
    }
  }
  else {
    if (param_1 != (longlong *)0x0) {
      *(undefined4 *)param_1 = 1;
      *(undefined4 *)((int)param_1 + 4) = 0x80000000;
    }
    if (param_2 != (undefined8 *)0x0) {
      *param_2 = 0;
    }
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = 0;
      return;
    }
  }
  return;
}
