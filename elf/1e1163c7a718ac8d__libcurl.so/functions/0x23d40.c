// 功能：内部函数：作为内部辅助例程执行数据处理；调用 curl_strnequal，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00023d40
// 地址：0x23d40
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00023d40(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;

  uVar1 = param_1[1];
  if (uVar1 != 0) {
    uVar4 = 0;
    do {
      while( true ) {
        puVar3 = *(undefined4 **)(*param_1 + uVar4 * 4);
        if (puVar3[2] != param_3) break;
        iVar2 = curl_strnequal(*puVar3,param_2,param_3,puVar3,param_4);
        if (iVar2 != 0) {
          return *(undefined4 *)(*param_1 + uVar4 * 4);
        }
        uVar1 = param_1[1];
        uVar4 = uVar4 + 1;
        if (uVar1 <= uVar4) {
          return 0;
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
  }
  return 0;
}
