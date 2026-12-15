// 功能：实现 sha256_vector：处理相关业务逻辑；调用 _sha256_init、sha256_process、sha256_done，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：sha256_vector
// 地址：0x669f8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int sha256_vector(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 auStack_88 [112];

  _sha256_init(auStack_88);
  if (param_1 != 0) {
    puVar4 = (undefined4 *)(param_2 + -4);
    puVar3 = (undefined4 *)(param_3 + -4);
    iVar2 = 0;
    do {
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
      iVar1 = sha256_process(auStack_88,*puVar4,*puVar3);
      if (iVar1 != 0) {
        return -1;
      }
      iVar2 = iVar2 + 1;
    } while (param_1 != iVar2);
  }
  iVar2 = sha256_done(auStack_88,param_4);
  return -(uint)(iVar2 != 0);
}
