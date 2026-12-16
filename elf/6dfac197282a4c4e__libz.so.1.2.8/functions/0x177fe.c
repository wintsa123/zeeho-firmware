// 功能：实现 gzseek：处理相关业务逻辑；调用 gzseek64，根据条件分支处理，返回处理结果。
// 名称：gzseek
// 地址：0x177fe
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

int gzseek(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 uVar2;

  uVar2 = gzseek64(param_1,param_2,param_2,param_2 >> 0x1f,param_3,param_2,param_3);
  iVar1 = (int)uVar2;
  if (iVar1 >> 0x1f != (int)((ulonglong)uVar2 >> 0x20)) {
    iVar1 = -1;
  }
  return iVar1;
}
