// 功能：实现 _FS_GetFileTempReadBuffer：查询、读取或获取所需数据；调用 _FS_GetOneFromPool、free、malloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_FS_GetFileTempReadBuffer
// 地址：0x1f100
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 _FS_GetFileTempReadBuffer(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int local_1c [2];

  iVar2 = _FS_GetOneFromPool(param_1,local_1c);
  iVar1 = iVar2 * 0x18;
  if (*(uint *)(pFSdatastrut + iVar1 + 8) < param_2) {
    if ((*(void **)(pFSdatastrut + iVar1 + 4) != (void *)0x0) &&
       (*(int *)(pFSdatastrut + iVar1 + 0x14) == 1)) {
      free(*(void **)(pFSdatastrut + iVar1 + 4));
    }
  }
  else if (*(int *)(pFSdatastrut + iVar1 + 4) != 0) goto joined_r0x0001f16c;
  pvVar3 = malloc(param_2);
  iVar1 = iVar2 * 0x18;
  *(undefined4 *)(pFSdatastrut + iVar1 + 0x14) = 1;
  *(void **)(pFSdatastrut + iVar1 + 4) = pvVar3;
  *(uint *)(pFSdatastrut + iVar1 + 8) = param_2;
joined_r0x0001f16c:
  if (local_1c[0] == 0) {
    *(undefined4 *)(pFSdatastrut + iVar2 * 0x18) = param_1;
    *(undefined4 *)(pFSdatastrut + iVar2 * 0x18 + 0xc) = 10;
  }
  else {
    *(int *)(pFSdatastrut + iVar2 * 0x18 + 0xc) = *(int *)(pFSdatastrut + iVar2 * 0x18 + 0xc) + -1;
  }
  return *(undefined4 *)(pFSdatastrut + iVar2 * 0x18 + 4);
}
