// 功能：实现 getMapcInstanceNumber：查询、读取或获取所需数据；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：getMapcInstanceNumber
// 地址：0xfcc70
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000fccc4) */

void getMapcInstanceNumber(int param_1,uint param_2)

{
  char cVar1;
  ushort *puVar2;

  if ((*(char *)(param_1 + 9) != '\0') && (puVar2 = *(ushort **)(param_1 + 0xc), *puVar2 != param_2)
     ) {
    cVar1 = '\0';
    do {
      puVar2 = puVar2 + 0xa42;
      cVar1 = cVar1 + '\x01';
      if (cVar1 == *(char *)(param_1 + 9)) {
        return;
      }
    } while (*puVar2 != param_2);
  }
  return;
}
