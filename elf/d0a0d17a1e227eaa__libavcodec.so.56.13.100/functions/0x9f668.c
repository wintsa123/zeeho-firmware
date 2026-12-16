// 功能：实现 avpriv_put_string：设置、写入或发送数据；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：avpriv_put_string
// 地址：0x9f668
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void avpriv_put_string(uint *param_1,byte *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  if (*param_2 != 0) {
    uVar2 = param_1[1];
    uVar1 = (uint)*param_2;
    uVar4 = *param_1;
    do {
      while( true ) {
        uVar3 = uVar1;
        uVar1 = uVar4 << (uVar2 & 0xff) | uVar3 >> (8 - uVar2 & 0xff);
        if ((int)uVar2 < 9) break;
        uVar4 = uVar3 | uVar4 << 8;
        uVar2 = uVar2 - 8;
        *param_1 = uVar4;
        param_1[1] = uVar2;
        param_2 = param_2 + 1;
        uVar1 = (uint)*param_2;
        if (*param_2 == 0) goto joined_r0x0009f6bc;
      }
      uVar2 = uVar2 + 0x18;
      *(uint *)param_1[3] =
           uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18
      ;
      *param_1 = uVar3;
      param_1[1] = uVar2;
      param_1[3] = param_1[3] + 4;
      param_2 = param_2 + 1;
      uVar1 = (uint)*param_2;
      uVar4 = uVar3;
    } while (*param_2 != 0);
  }
joined_r0x0009f6bc:
  if (param_3 == 0) {
    return;
  }
  uVar1 = param_1[1];
  if ((int)uVar1 < 9) {
    uVar2 = *param_1 << (uVar1 & 0xff);
    uVar1 = uVar1 + 0x18;
    uVar4 = 0;
    *(uint *)param_1[3] =
         uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
    param_1[3] = param_1[3] + 4;
  }
  else {
    uVar4 = *param_1 << 8;
    uVar1 = uVar1 - 8;
  }
  *param_1 = uVar4;
  param_1[1] = uVar1;
  return;
}
