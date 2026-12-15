// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00076e88、FUN_00076e4c、ERR_put_error，使用字符串 "crypto/async/async.c"，包含循环遍历，读写参数对象字段。
// 名称：FUN_00076e94
// 地址：0x76e94
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00076e94(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = FUN_00076e88();
  do {
    do {
      iVar3 = *(int *)(iVar1 + 0x478);
      uVar2 = (**(code **)(iVar3 + 0x478))(*(undefined4 *)(iVar3 + 0x47c));
      *(undefined4 *)(iVar3 + 0x484) = 3;
      *(undefined4 *)(iVar3 + 0x480) = uVar2;
      iVar3 = FUN_00076e4c(iVar3,iVar1);
    } while (iVar3 != 0);
    ERR_put_error(0x33,0x68,0x66,"crypto/async/async.c",0xa2);
  } while( true );
}
