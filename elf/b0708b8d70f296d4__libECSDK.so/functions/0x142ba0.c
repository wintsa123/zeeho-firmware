// 功能：实现 utf8chr：处理相关业务逻辑；调用 utf8str，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：utf8chr
// 地址：0x142ba0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void utf8chr(char *param_1,uint param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  uint local_18;
  undefined1 local_14;

  local_14 = 0;
  if (param_2 == 0) {
    cVar1 = *param_1;
    while (cVar1 != '\0') {
      param_1 = param_1 + 1;
      cVar1 = *param_1;
    }
    return;
  }
  if ((param_2 & 0xffffff80) == 0) {
    local_18 = param_2 & 0xff;
  }
  else {
    uVar4 = (undefined1)param_2;
    uVar3 = (undefined1)((param_2 & 0x3fff) >> 6);
    if ((param_2 & 0xfffff800) == 0) {
      local_18 = (CONCAT11(uVar4,uVar3) & 0x3fff | 0x8000) | 0xc0;
      utf8str(param_1,&local_18);
      return;
    }
    uVar2 = (undefined1)((param_2 & 0xfffff) >> 0xc);
    if ((param_2 & 0xffff0000) == 0) {
      local_18 = (CONCAT12(uVar4,CONCAT11(uVar3,uVar2)) & 0xff3fff | 0x80e0) & 0xff3fffff | 0x800000
      ;
    }
    else {
      local_18 = CONCAT13(uVar4,CONCAT21(CONCAT11(uVar3,uVar2),(char)((int)param_2 >> 0x12))) &
                 0x3f3f3fff | 0x808080f0;
    }
  }
  utf8str(param_1,&local_18);
  return;
}
