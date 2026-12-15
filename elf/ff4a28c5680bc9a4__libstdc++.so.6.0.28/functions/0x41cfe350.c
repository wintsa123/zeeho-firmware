// 功能：实现 put：设置、写入或发送数据；调用 std::ostream::put、sentry::sentry、ios::clear、sentry::~sentry，根据条件分支处理，返回处理结果。
// 名称：put
// 地址：0x41cfe350
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostream::put(char) */

ostream * __thiscall std::ostream::put(ostream *this,char param_1)

{
  int *piVar1;
  int iVar2;
  sentry local_18 [8];

  sentry::sentry(local_18,this);
  if (local_18[0] != (sentry)0x0) {
    piVar1 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78);
    if ((char *)piVar1[5] < (char *)piVar1[6]) {
      *(char *)piVar1[5] = param_1;
      piVar1[5] = piVar1[5] + 1;
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,(int)param_1);
      if (iVar2 == -1) {
        ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
                   *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 1);
        sentry::~sentry(local_18);
        return this;
      }
    }
  }
  sentry::~sentry(local_18);
  return this;
}
