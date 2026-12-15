// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0006fd2c
// 地址：0x6fd2c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0006fd2c(undefined4 param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;

  puVar3 = param_2;
  do {
    switch(*puVar3) {
    case 0:
      return 0;
    default:
      return -1;
    case 2:
      iVar2 = 0;
      while( true ) {
        if (param_5 <= iVar2) {
          if (param_5 < param_4) {
            iVar2 = 1;
            *(undefined4 *)(param_3 + param_5 * 4) = *(undefined4 *)(puVar3 + 0x14);
          }
          else {
            iVar2 = -2;
          }
          return iVar2;
        }
        if (*(int *)(param_3 + iVar2 * 4) == *(int *)(puVar3 + 0x14)) break;
        iVar2 = iVar2 + 1;
      }
      return 0;
    case 3:
    case 4:
      iVar2 = param_3;
      iVar1 = FUN_0006fd2c(param_1,*(undefined4 *)(puVar3 + 0xc),param_3,param_4,param_5,param_2,
                           param_3);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar2 = FUN_0006fd2c(param_1,*(undefined4 *)(puVar3 + 0x14),param_3,param_4,param_5 + iVar1,
                           param_2,iVar2);
      if (iVar2 < 0) {
        return iVar2;
      }
      return iVar1 + iVar2;
    case 5:
      puVar3 = *(undefined1 **)(puVar3 + 0xc);
    }
  } while( true );
}
