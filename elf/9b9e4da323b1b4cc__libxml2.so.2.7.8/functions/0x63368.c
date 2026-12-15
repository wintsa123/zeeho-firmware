// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00059b58、FUN_0005c316、valuePush、FUN_0005c024、FUN_00062588，使用字符串 "creating evaluation context "，并访问全局量 LAB_00063426，根据条件分支处理。
// 名称：FUN_00063368
// 地址：0x63368
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00063368(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  code *pcVar5;
  int local_14;

  if ((param_1 != 0) && (*(int *)(param_1 + 0x20) != 0)) {
    iVar3 = param_1;
    local_14 = param_2;
    if (*(int *)(param_1 + 0x1c) == 0) {
      iVar1 = (*xmlMalloc)(0x28);
      *(int *)(param_1 + 0x1c) = iVar1;
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 8) = 0xf;
        FUN_00059b58(*(undefined4 *)(param_1 + 0xc),"creating evaluation context\n");
        (*xmlFree)(param_1);
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x18) = 10;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x20) + 0x18);
    if (iVar1 != 0) {
      iVar2 = *(int *)(param_1 + 0xc);
      if (param_2 == 0) {
        local_14 = param_2;
        if (iVar2 != 0) {
          iVar3 = FUN_0005c316(iVar2,iVar1,&local_14,0,iVar3);
          if ((iVar3 != -1) && (local_14 != 0)) {
            valuePush(param_1);
            goto LAB_00063426;
          }
        }
        if (local_14 != 0) {
          FUN_0005c024(*(undefined4 *)(param_1 + 0xc));
        }
      }
      else if ((iVar2 != 0) && (iVar3 = FUN_0005c316(iVar2,iVar1,0,1,iVar3), iVar3 != -1)) {
        return iVar3;
      }
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0x20) + 0xc);
    if (-1 < iVar3) {
      iVar3 = iVar3 * 0x2c + *(int *)(*(int *)(param_1 + 0x20) + 8);
      if (param_2 != 0) {
        iVar3 = FUN_00062588(param_1,iVar3,0);
        return iVar3;
      }
      FUN_0006183c(param_1,iVar3);
      goto LAB_00063426;
    }
    puVar4 = (undefined4 *)__xmlGenericError();
    pcVar5 = (code *)*puVar4;
    puVar4 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar5)(*puVar4,"xmlXPathRunEval: last is less than zero\n");
  }
  param_2 = -1;
LAB_00063426:
  return param_2;
}
