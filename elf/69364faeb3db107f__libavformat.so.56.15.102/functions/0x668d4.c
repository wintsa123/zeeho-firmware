// 功能：实现 avpriv_mpegts_parse_open：解析输入并执行相应处理流程；调用 av_mallocz、av_malloc、av_free，操作全局量 LAB_00063b0c_1，根据条件分支处理，读写参数对象字段。
// 名称：avpriv_mpegts_parse_open
// 地址：0x668d4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int avpriv_mpegts_parse_open(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar1 = av_mallocz(0xa078);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 4) = param_1;
    *(undefined4 *)(iVar1 + 8) = 0xbc;
    *(undefined4 *)(iVar1 + 0x28) = 1;
    if ((*(int *)(iVar1 + 0x20b4) == 0) &&
       (puVar2 = (undefined4 *)av_mallocz(0x38), puVar2 != (undefined4 *)0x0)) {
      puVar2[6] = 1;
      puVar2[0xc] = iVar1;
      *(undefined4 **)(iVar1 + 0x20b4) = puVar2;
      puVar2[0xb] = &LAB_00063b0c_1;
      *(undefined8 *)(puVar2 + 4) = 0xff;
      *puVar2 = 0x11;
      puVar2[1] = 0xffffffff;
      puVar2[2] = 0xffffffff;
      iVar3 = av_malloc(0x1000);
      *(byte *)(puVar2 + 10) = *(byte *)(puVar2 + 10) | 1;
      puVar2[9] = iVar3;
      if (iVar3 == 0) {
        av_free(puVar2);
      }
    }
    if ((*(int *)(iVar1 + 0x2070) == 0) &&
       (puVar2 = (undefined4 *)av_mallocz(0x38), puVar2 != (undefined4 *)0x0)) {
      *puVar2 = 0;
      puVar2[0xc] = iVar1;
      *(undefined4 **)(iVar1 + 0x2070) = puVar2;
      puVar2[0xb] = 0x65811;
      *(undefined8 *)(puVar2 + 4) = 0xff;
      puVar2[6] = 1;
      puVar2[1] = 0xffffffff;
      puVar2[2] = 0xffffffff;
      iVar3 = av_malloc(0x1000);
      *(byte *)(puVar2 + 10) = *(byte *)(puVar2 + 10) | 1;
      puVar2[9] = iVar3;
      if (iVar3 == 0) {
        av_free(puVar2);
      }
    }
  }
  return iVar1;
}
