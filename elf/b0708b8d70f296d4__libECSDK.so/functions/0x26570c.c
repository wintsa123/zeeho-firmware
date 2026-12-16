// 功能：实现 get：查询、读取或获取所需数据；调用 std::istream::get、sentry::sentry、ios::clear，操作全局量 LAB_0026572e，根据条件分支处理，读写参数对象字段。
// 名称：get
// 地址：0x26570c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istream::get(char&) */

istream * __thiscall std::istream::get(istream *this,char *param_1)

{
  int *piVar1;
  uint uVar2;
  byte *pbVar3;
  sentry local_14 [8];

  *(undefined4 *)(this + 4) = 0;
  sentry::sentry(local_14,this,true);
  if (local_14[0] == (sentry)0x0) {
    if (*(int *)(this + 4) != 0) {
      return this;
    }
  }
  else {
    piVar1 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78);
    pbVar3 = (byte *)piVar1[2];
    if (pbVar3 < (byte *)piVar1[3]) {
      uVar2 = (uint)*pbVar3;
      piVar1[2] = (int)(pbVar3 + 1);
    }
    else {
      uVar2 = (**(code **)(*piVar1 + 0x28))(piVar1);
      if (uVar2 == 0xffffffff) {
        if (*(int *)(this + 4) == 0) {
          uVar2 = 6;
        }
        else {
          uVar2 = 2;
        }
        goto LAB_0026572e;
      }
    }
    *(undefined4 *)(this + 4) = 1;
    *param_1 = (char)uVar2;
    if (*(int *)(this + 4) != 0) {
      return this;
    }
  }
  uVar2 = 4;
LAB_0026572e:
  ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
             *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | uVar2);
  return this;
}
