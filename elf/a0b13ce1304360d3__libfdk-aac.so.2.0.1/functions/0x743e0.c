// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000743e0
// 地址：0x743e0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000743e0(byte *param_1,int param_2,int param_3,int param_4,void *param_5,char param_6,
                 char *param_7,int param_8)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;

  memset(param_5,0x20,0x38);
  if (param_8 != 0) {
    bVar1 = param_1[param_2];
    uVar2 = (uint)*param_1;
    uVar3 = uVar2;
    if (uVar2 < bVar1) {
      do {
        uVar6 = 1 << (uVar3 & 0x1f);
        if ((uVar6 & *(uint *)(param_4 + ((int)uVar3 >> 5) * 4)) == 0) {
          uVar5 = *(uint *)(param_3 + ((int)uVar3 >> 5) * 4);
          bVar7 = (uVar6 & uVar5) != 0;
          cVar4 = (char)uVar5;
          if (bVar7) {
            cVar4 = *param_7 + -0x10;
          }
          if (bVar7) {
            *(char *)((int)param_5 + (uVar3 - uVar2)) = cVar4;
          }
        }
        else {
          *(undefined1 *)((int)param_5 + (uVar3 - uVar2)) = 0;
        }
        uVar3 = uVar3 + 1;
      } while (bVar1 != uVar3);
    }
  }
  *param_7 = param_6;
  return;
}
