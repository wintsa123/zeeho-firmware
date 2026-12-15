// 功能：实现 xmlParserInputBufferCreateStatic：初始化、分配或创建对象并建立所需关联；调用 __xmlSimpleError、xmlBufCreateStatic、xmlGetCharEncodingHandler、__xmlDefaultBufferSize、xmlBufCreateSize，使用字符串 "creating input buffer"，根据条件分支处理，返回处理结果。
// 名称：xmlParserInputBufferCreateStatic
// 地址：0x51888
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * xmlParserInputBufferCreateStatic(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int *unaff_r4;
  bool bVar3;

  bVar3 = param_1 == 0;
  iVar1 = 0;
  if (!bVar3) {
    iVar1 = param_2;
  }
  if ((bVar3 || param_2 == 0) || iVar1 < 0) {
    unaff_r4 = (int *)0x0;
  }
  if ((!bVar3 && param_2 != 0) && iVar1 >= 0) {
    unaff_r4 = (int *)(*xmlMalloc)(0x24);
    if (unaff_r4 == (int *)0x0) {
      __xmlSimpleError(8,2,0,0,"creating input buffer");
    }
    else {
      iVar1 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *unaff_r4 = 0;
      unaff_r4[1] = iVar1;
      unaff_r4[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      unaff_r4[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      unaff_r4[4] = 0;
      unaff_r4[5] = iVar1;
      unaff_r4[6] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      unaff_r4[7] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      unaff_r4[7] = 0;
      unaff_r4[8] = iVar1;
      iVar1 = xmlBufCreateStatic(param_1,param_2);
      unaff_r4[4] = iVar1;
      if (iVar1 == 0) {
        (*xmlFree)(unaff_r4);
        return (int *)0x0;
      }
      iVar1 = xmlGetCharEncodingHandler(param_3);
      unaff_r4[3] = iVar1;
      if (iVar1 == 0) {
        unaff_r4[5] = 0;
      }
      else {
        piVar2 = (int *)__xmlDefaultBufferSize();
        iVar1 = xmlBufCreateSize(*piVar2 << 1);
        unaff_r4[5] = iVar1;
      }
      *unaff_r4 = param_1;
      unaff_r4[6] = -1;
      unaff_r4[1] = 0;
      unaff_r4[2] = 0;
    }
  }
  return unaff_r4;
}
