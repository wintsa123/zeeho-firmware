// 功能：实现 RecreateNATMappings：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x27b8、0x100。
// 名称：RecreateNATMappings
// 地址：0x14a448
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void RecreateNATMappings(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x27b8);
  if (piVar2 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_1 + 0xdc);
    return;
  }
  iVar1 = mDNSPlatformOneSecond;
  if (mDNSPlatformOneSecond < 0) {
    iVar1 = mDNSPlatformOneSecond + 3;
  }
  do {
    piVar2[1] = 0;
    piVar2[2] = iVar1 >> 2;
    piVar2[3] = *(int *)(param_1 + 0xdc);
    piVar2 = (int *)*piVar2;
  } while (piVar2 != (int *)0x0);
  *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_1 + 0xdc);
  return;
}
