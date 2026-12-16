// 功能：实现 aacDecoder_Open：初始化、分配或创建对象并建立所需关联；调用 FUN_0005ccec、FUN_0005cb54、FUN_00019054、FUN_0005cccc、FUN_000a8de0，操作全局量 LAB_0001c1c0_1、LAB_0001c1a4_1，根据条件分支处理，读写参数对象字段。
// 名称：aacDecoder_Open
// 地址：0x1dd3c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int aacDecoder_Open(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_14;

  local_14 = FUN_0005ccec(param_1,1,(uint)(param_2 != 0));
  if (local_14 != 0) {
    FUN_0005cb54(local_14,3,1);
    iVar1 = FUN_00019054(param_1);
    if (iVar1 == 0) {
      FUN_0005cccc(&local_14);
    }
    else {
      *(uint *)(iVar1 + 0xc) = (uint)(param_2 != 0);
      *(int *)(iVar1 + 0x14) = local_14;
      iVar4 = iVar1 + 0x778;
      FUN_000a8de0(iVar1 + 0x294,0,0);
      FUN_0005b62c(local_14,0x1c22d,iVar1);
      FUN_0005b640(local_14,0x1c1e5,iVar1);
      FUN_0005b654(local_14,&LAB_0001c1c0_1,iVar1);
      FUN_000a8b30(iVar4,0x68c);
      iVar2 = FUN_00083374(iVar1 + 0x764,iVar4);
      if (iVar2 == 0) {
        *(undefined4 *)(iVar1 + 0xe08) = 0xffffffff;
        FUN_0005b67c(*(undefined4 *)(iVar1 + 0x14),&LAB_0001c1a4_1,*(undefined4 *)(iVar1 + 0x764));
        iVar2 = FUN_000682d8(iVar1 + 0xe14,0xffffffff,iVar4);
        if (iVar2 == 0) {
          *(undefined4 *)(iVar1 + 0xe18) = 0;
          FUN_0005b668(local_14,0x1c10d,iVar1);
          iVar2 = FUN_000485f8(iVar1 + 0x8e64,3);
          if (iVar2 == 0) {
            FUN_0005b6a4(local_14,0x1c2b9,iVar1,iVar1 + 0x8e6c);
            *(undefined1 *)(iVar1 + 0x8e78) = 0x60;
            FUN_00097224(iVar1 + 0xe50);
            if (*(int *)(iVar1 + 0xe50) != 0) {
              iVar2 = FUN_00096674(0xf,0x32,0x7fffffff,8,96000);
              *(int *)(iVar1 + 0xe54) = iVar2;
              if (iVar2 != 0) {
                *(undefined2 *)(iVar1 + 0xe58) = 0xff;
                uVar3 = FUN_00021a50(iVar1 + 0x630);
                iVar2 = FUN_0001bfec(iVar1,uVar3);
                if (iVar2 == 0) {
                  return iVar1;
                }
              }
            }
          }
        }
      }
      aacDecoder_Close(iVar1);
    }
  }
  return 0;
}
