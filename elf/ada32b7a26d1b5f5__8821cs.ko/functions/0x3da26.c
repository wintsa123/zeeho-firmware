// 功能：实现 UpdateBrateTblForSoftAP：设置、写入或发送数据；按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：UpdateBrateTblForSoftAP
// 地址：0x3da26
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void UpdateBrateTblForSoftAP(int param_1,uint param_2)

{
  uint uVar1;

  if (param_2 == 0) {
    return;
  }
  uVar1 = 0;
  do {
    switch(*(byte *)(param_1 + uVar1) & 0x7f) {
    case 2:
    case 4:
    case 0xb:
    case 0x16:
      *(byte *)(param_1 + uVar1) = *(byte *)(param_1 + uVar1) | 0x80;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < param_2);
  return;
}
