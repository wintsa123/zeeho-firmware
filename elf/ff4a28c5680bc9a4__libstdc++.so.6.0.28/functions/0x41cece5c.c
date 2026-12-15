// 功能：实现 peek：查询、读取或获取所需数据；调用 std::istream::peek、sentry::sentry、ios::clear，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：peek
// 地址：0x41cece5c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istream::peek() */

uint __thiscall std::istream::peek(istream *this)

{
  int *piVar1;
  uint uVar2;
  sentry local_14 [8];

  *(undefined4 *)(this + 4) = 0;
  sentry::sentry(local_14,this,true);
  if (local_14[0] == (sentry)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    piVar1 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78);
    if ((byte *)piVar1[2] < (byte *)piVar1[3]) {
      uVar2 = (uint)*(byte *)piVar1[2];
    }
    else {
      uVar2 = (**(code **)(*piVar1 + 0x24))();
      if (uVar2 == 0xffffffff) {
        ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
                   *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 2);
      }
    }
  }
  return uVar2;
}
