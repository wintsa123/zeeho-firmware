// 功能：实现 read：查询、读取或获取所需数据；调用 std::istream::read、sentry::sentry、ios::clear，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：read
// 地址：0x41cecf10
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istream::read(char*, int) */

istream * __thiscall std::istream::read(istream *this,char *param_1,int param_2)

{
  int iVar1;
  sentry local_14 [4];

  *(undefined4 *)(this + 4) = 0;
  sentry::sentry(local_14,this,true);
  if (local_14[0] != (sentry)0x0) {
    iVar1 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78) + 0x20))
                      (*(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78),param_1,param_2);
    *(int *)(this + 4) = iVar1;
    if (param_2 != iVar1) {
      ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
                 *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 6);
      return this;
    }
  }
  return this;
}
