// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4154005a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4154042e
// 地址：0x4154042e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4154042e(int param_1,undefined2 *param_2,ushort param_3,ushort *param_4)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;

  if (param_1 == 0) {
    *param_4 = 0;
    iVar2 = 0;
  }
  else if ((param_2[8] != -1) ||
          (iVar2 = FUN_4154005a(param_1,*param_2,param_2 + 8,0xffff,param_4), iVar2 == 0)) {
    uVar1 = param_2[8];
    *param_4 = uVar1;
    uVar3 = uVar1;
    if ((uVar1 & 0xff00) != 0) {
      uVar3 = 8;
    }
    if ((uVar3 & param_3) == 0) {
      if ((param_3 & 0xff00) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = 0;
        if (uVar3 == 8) {
          if (uVar1 == (param_3 & 0xff00)) {
            iVar2 = 0;
          }
          else {
            iVar2 = 0xffff;
          }
        }
      }
    }
    else {
      iVar2 = 0xffff;
    }
  }
  return iVar2;
}
