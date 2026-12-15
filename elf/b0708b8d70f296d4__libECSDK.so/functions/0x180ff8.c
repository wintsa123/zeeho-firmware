// 功能：实现 Decode：解析输入并执行相应处理流程；调用 CarbitECSDK::Base64::Decode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：Decode
// 地址：0x180ff8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Base64::Decode(char const*, unsigned int, unsigned char*, unsigned int*) */

undefined4 __thiscall
CarbitECSDK::Base64::Decode(Base64 *this,char *param_1,uint param_2,uchar *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  if ((param_2 & 3) == 0) {
    uVar1 = *param_4;
    uVar5 = (param_2 >> 2) * 3;
    if (param_1[param_2 - 1] == '=') {
      uVar1 = uVar1 - 1;
      *param_4 = uVar1;
    }
    if (param_1[param_2 - 2] == '=') {
      uVar1 = uVar1 - 1;
      *param_4 = uVar1;
    }
    *param_4 = uVar5;
    if ((uVar5 <= uVar1) && (param_3 != (uchar *)0x0)) {
      if (param_2 != 0) {
        uVar3 = 0;
        uVar1 = 0;
        while( true ) {
          uVar4 = (uint)(byte)*param_1;
          uVar3 = uVar3 + 4;
          if (uVar4 != 0x3d) {
            uVar2 = (uint)*(byte *)(*(int *)this + uVar4);
          }
          else {
            uVar2 = 0;
          }
          if (uVar4 != 0x3d) {
            uVar2 = uVar2 << 0x12;
          }
          if ((byte)param_1[1] != 0x3d) {
            uVar2 = uVar2 + (uint)*(byte *)(*(int *)this + (uint)(byte)param_1[1]) * 0x1000;
          }
          if ((byte)param_1[2] != 0x3d) {
            uVar2 = uVar2 + (uint)*(byte *)(*(int *)this + (uint)(byte)param_1[2]) * 0x40;
          }
          if ((byte)param_1[3] != 0x3d) {
            uVar2 = uVar2 + *(byte *)(*(int *)this + (uint)(byte)param_1[3]);
          }
          uVar4 = uVar1;
          if (uVar1 < uVar5) {
            uVar5 = uVar1 + 1;
            param_3[uVar1] = (uchar)(uVar2 >> 0x10);
            uVar4 = uVar5;
            if (uVar5 < *param_4) {
              uVar4 = uVar1 + 2;
              param_3[uVar5] = (uchar)(uVar2 >> 8);
              if (uVar4 < *param_4) {
                param_3[uVar4] = (uchar)uVar2;
                uVar4 = uVar1 + 3;
              }
            }
          }
          param_1 = param_1 + 4;
          if (param_2 <= uVar3) break;
          uVar5 = *param_4;
          uVar1 = uVar4;
        }
      }
      return 0;
    }
  }
  return 0xffffffff;
}
