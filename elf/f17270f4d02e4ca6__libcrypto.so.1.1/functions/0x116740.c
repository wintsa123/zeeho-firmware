// 功能：实现 MDC2_Final：处理相关业务逻辑；调用 memset、FUN_001165a4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：MDC2_Final
// 地址：0x116740
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 MDC2_Final(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;

  iVar1 = param_2[7];
  iVar2 = *param_2;
  uVar3 = (uint)(iVar1 == 2);
  if (iVar2 != 0) {
    uVar3 = 1;
  }
  if (uVar3 != 0) {
    bVar4 = iVar1 == 2;
    if (bVar4) {
      uVar3 = (int)param_2 + iVar2;
      iVar2 = iVar2 + 1;
    }
    if (bVar4) {
      iVar1 = 0x80;
    }
    if (bVar4) {
      *(char *)(uVar3 + 4) = (char)iVar1;
    }
    memset((void *)(iVar2 + 4 + (int)param_2),0,8 - iVar2);
    FUN_001165a4(param_2,param_2 + 1,8);
  }
  iVar1 = param_2[4];
  *param_1 = param_2[3];
  param_1[1] = iVar1;
  iVar1 = param_2[6];
  param_1[2] = param_2[5];
  param_1[3] = iVar1;
  return 1;
}
