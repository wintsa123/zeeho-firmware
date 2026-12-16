// 功能：实现 thunk_FUN_415cc3cc：处理相关业务逻辑；调用 FUN_415cc254、FUN_415cc1de、QListData::append、FUN_415cc2ae、FUN_415cc1f4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：thunk_FUN_415cc3cc
// 地址：0x415cc1b8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QListData * thunk_FUN_415cc3cc(QListData *param_1,QListData *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  QListData *pQVar2;
  uint *puVar3;
  uint *puVar4;
  QListData *pQStack_1c;
  undefined4 uStack_18;

  puVar4 = *(uint **)param_2;
  if (puVar4[3] != puVar4[2]) {
    puVar3 = *(uint **)param_1;
    pQStack_1c = param_2;
    uStack_18 = param_3;
    if (puVar3[3] == puVar3[2]) {
      if (puVar4 != puVar3) {
        FUN_415cc254(&pQStack_1c);
        pQVar2 = *(QListData **)param_1;
        *(QListData **)param_1 = pQStack_1c;
        pQStack_1c = pQVar2;
        FUN_415cc1de(&pQStack_1c);
      }
    }
    else {
      if (*puVar3 < 2) {
        uVar1 = QListData::append(param_1,param_2);
      }
      else {
        uVar1 = FUN_415cc2ae(param_1,0x7fffffff,puVar4[3] - puVar4[2],*puVar3,param_1);
      }
      FUN_415cc1f4(param_1,uVar1,*(int *)param_1 + 0x10 + *(int *)(*(int *)param_1 + 0xc) * 4,
                   *(int *)param_2 + 0x10 + *(int *)(*(int *)param_2 + 8) * 4);
    }
  }
  return param_1;
}
