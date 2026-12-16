// 功能：实现 tellg：处理相关业务逻辑；调用 std::wistream::tellg、sentry::sentry，根据条件分支处理，返回处理结果。
// 名称：tellg
// 地址：0x267ff8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wistream::tellg() */

void std::wistream::tellg(void)

{
  undefined4 *in_r0;
  wistream *in_r1;
  sentry local_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  *in_r0 = 0xffffffff;
  in_r0[1] = 0xffffffff;
  in_r0[2] = 0;
  in_r0[3] = 0;
  sentry::sentry(local_2c,in_r1,true);
  if ((local_2c[0] == (sentry)0x0) ||
     ((*(uint *)(in_r1 + *(int *)(*(int *)in_r1 + -0xc) + 0x14) & 5) != 0)) {
    return;
  }
  (**(code **)(**(int **)(in_r1 + *(int *)(*(int *)in_r1 + -0xc) + 0x7c) + 0x10))
            (&local_28,*(int **)(in_r1 + *(int *)(*(int *)in_r1 + -0xc) + 0x7c),0,0,1,8);
  *in_r0 = local_28;
  in_r0[1] = uStack_24;
  in_r0[2] = uStack_20;
  in_r0[3] = uStack_1c;
  return;
}
