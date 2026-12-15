// 功能：实现 putback：处理相关业务逻辑；调用 std::istream::putback、ios::clear、sentry::sentry，操作全局量 LAB_41ced0fe，根据条件分支处理，读写参数对象字段。
// 名称：putback
// 地址：0x41ced090
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istream::putback(char) */

istream * __thiscall std::istream::putback(istream *this,char param_1)

{
  ios *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  sentry local_14 [8];

  *(undefined4 *)(this + 4) = 0;
  ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
             *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) & 0xfffffffd);
  sentry::sentry(local_14,this,true);
  if (local_14[0] != (sentry)0x0) {
    piVar1 = (ios *)(this + *(int *)(*(int *)this + -0xc));
    piVar4 = *(int **)(piVar1 + 0x78);
    if (piVar4 == (int *)0x0) {
LAB_41ced0fe:
      ios::clear(piVar1,*(uint *)(piVar1 + 0x14) | 1);
      return this;
    }
    uVar3 = piVar4[2];
    if (((uint)piVar4[1] < uVar3) && ((uint)*(byte *)(uVar3 - 1) == (int)param_1)) {
      piVar4[2] = uVar3 - 1;
    }
    else {
      iVar2 = (**(code **)(*piVar4 + 0x2c))(piVar4,(int)param_1);
      if (iVar2 == -1) {
        piVar1 = (ios *)(this + *(int *)(*(int *)this + -0xc));
        goto LAB_41ced0fe;
      }
    }
  }
  return this;
}
