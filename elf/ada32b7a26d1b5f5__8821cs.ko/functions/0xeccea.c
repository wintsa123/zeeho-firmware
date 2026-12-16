// 功能：实现 halrf_reload_bp：处理相关业务逻辑；调用 odm_write_4byte，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：halrf_reload_bp
// 地址：0xeccea
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_reload_bp(undefined4 param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  if (param_4 == 0) {
    return;
  }
  puVar3 = (undefined4 *)(param_3 + -4);
  puVar1 = param_2;
  do {
    puVar3 = puVar3 + 1;
    puVar2 = puVar1 + 1;
    odm_write_4byte(param_1,*puVar1,*puVar3);
    puVar1 = puVar2;
  } while (puVar2 != param_2 + param_4);
  return;
}
