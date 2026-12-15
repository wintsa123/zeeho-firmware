// 功能：实现 GOMP_loop_ull_doacross_runtime_start：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、GOMP_loop_ull_doacross_static_start、GOMP_loop_ull_doacross_dynamic_start、GOMP_loop_ull_doacross_guided_start、abort，操作全局量 DAT_000421d0，按多分支选择处理路径，读写参数对象字段。
// 名称：GOMP_loop_ull_doacross_runtime_start
// 地址：0x1d0dc
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_loop_ull_doacross_runtime_start
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    puVar2 = &DAT_000421d0;
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x30) + 0x48);
  }
  switch(puVar2[1] & 0x7fffffff) {
  case 1:
    GOMP_loop_ull_doacross_static_start
              (param_1,param_2,puVar2[2],(int)puVar2[2] >> 0x1f,param_3,param_4);
    return;
  case 2:
    GOMP_loop_ull_doacross_dynamic_start
              (param_1,param_2,puVar2[2],(int)puVar2[2] >> 0x1f,param_3,param_4);
    return;
  case 3:
    GOMP_loop_ull_doacross_guided_start
              (param_1,param_2,puVar2[2],(int)puVar2[2] >> 0x1f,param_3,param_4);
    return;
  case 4:
    GOMP_loop_ull_doacross_static_start(param_1,param_2,0,0,param_3,param_4);
    return;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  }
}
