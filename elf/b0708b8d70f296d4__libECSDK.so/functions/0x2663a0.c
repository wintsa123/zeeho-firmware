// 功能：实现 operator>>：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、istream::sentry::sentry、ios::clear，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator>>
// 地址：0x2663a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream& std::TEMPNAMEPLACEHOLDERVALUE(std::istream&, char&) */

istream * std::operator>>(istream *param_1,char *param_2)

{
  uint uVar1;
  int *piVar2;
  byte *pbVar3;
  sentry local_14 [8];

  istream::sentry::sentry(local_14,param_1,false);
  if (local_14[0] != (sentry)0x0) {
    piVar2 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x78);
    pbVar3 = (byte *)piVar2[2];
    if (pbVar3 < (byte *)piVar2[3]) {
      uVar1 = (uint)*pbVar3;
      piVar2[2] = (int)(pbVar3 + 1);
    }
    else {
      uVar1 = (**(code **)(*piVar2 + 0x28))(piVar2);
      if (uVar1 == 0xffffffff) {
        ios::clear((ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)),
                   *(uint *)((ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)) + 0x14) | 6);
        return param_1;
      }
    }
    *param_2 = (char)uVar1;
  }
  return param_1;
}
