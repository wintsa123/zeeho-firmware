// 功能：实现 get：查询、读取或获取所需数据；调用 std::istream::get、sentry::sentry、ios::clear，操作全局量 LAB_41cec9ac，根据条件分支处理，读写参数对象字段。
// 名称：get
// 地址：0x41cec96c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istream::get(char&) */

istream * __thiscall std::istream::get(istream *this,char *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  uint uVar5;
  sentry local_14 [8];

  *(undefined4 *)(this + 4) = 0;
  sentry::sentry(local_14,this,true);
  if (local_14[0] != (sentry)0x0) {
    piVar1 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78);
    pcVar4 = (char *)piVar1[2];
    if (pcVar4 < (char *)piVar1[3]) {
      cVar3 = *pcVar4;
      piVar1[2] = (int)(pcVar4 + 1);
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x28))();
      if (iVar2 == -1) {
        if (*(int *)(this + 4) == 0) {
          uVar5 = 6;
        }
        else {
          uVar5 = 2;
        }
        goto LAB_41cec9ac;
      }
      cVar3 = (char)iVar2;
    }
    *(undefined4 *)(this + 4) = 1;
    *param_1 = cVar3;
  }
  if (*(int *)(this + 4) != 0) {
    return this;
  }
  uVar5 = 4;
LAB_41cec9ac:
  ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
             *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | uVar5);
  return this;
}
