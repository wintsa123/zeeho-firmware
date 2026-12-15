// 功能：实现 tabArray：处理相关业务逻辑；调用 QTextOption::tabArray、QListData::append、FUN_41b27d4e、FUN_41b27d38，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：tabArray
// 地址：0x41b27bcc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextOption::tabArray() const */

void QTextOption::tabArray(void)

{
  undefined4 *in_r0;
  undefined4 *puVar1;
  int in_r1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint *local_24 [2];

  if (*(int **)(in_r1 + 0x10) == (int *)0x0) {
    *in_r0 = &QListData::shared_null;
  }
  else {
    local_24[0] = &QListData::shared_null;
    iVar2 = **(int **)(in_r1 + 0x10);
    puVar3 = (undefined4 *)(iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4);
    while( true ) {
      if (puVar3 == (undefined4 *)
                    (**(int **)(in_r1 + 0x10) + 0x10 + *(int *)(**(int **)(in_r1 + 0x10) + 0xc) * 4)
         ) break;
      puVar4 = (undefined4 *)*puVar3;
      if (*local_24[0] < 2) {
        uVar5 = *puVar4;
        puVar4 = (undefined4 *)QListData::append();
        *puVar4 = uVar5;
        puVar3 = puVar3 + 1;
      }
      else {
        puVar1 = (undefined4 *)FUN_41b27d4e(local_24,0x7fffffff,1);
        *puVar1 = *puVar4;
        puVar3 = puVar3 + 1;
      }
    }
    *in_r0 = local_24[0];
    local_24[0] = &QListData::shared_null;
    FUN_41b27d38(local_24);
  }
  return;
}
