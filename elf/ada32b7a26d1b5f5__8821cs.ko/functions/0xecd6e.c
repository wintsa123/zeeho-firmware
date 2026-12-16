// 功能：实现 halrf_bp：处理相关业务逻辑；调用 odm_read_4byte，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：halrf_bp
// 地址：0xecd6e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_bp(undefined4 param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  undefined4 *puVar4;

  if (param_4 == 0) {
    return;
  }
  puVar4 = (undefined4 *)(param_3 + -4);
  puVar2 = param_2;
  do {
    puVar3 = puVar2 + 1;
    uVar1 = odm_read_4byte(param_1,*puVar2);
    puVar4 = puVar4 + 1;
    *puVar4 = uVar1;
    puVar2 = puVar3;
  } while (puVar3 != param_2 + param_4);
  return;
}
