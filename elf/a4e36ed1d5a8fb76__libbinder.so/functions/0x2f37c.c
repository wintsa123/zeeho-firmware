// 功能：实现 dump_l：输出日志或调试信息；调用 android::SimpleBestFitAllocator::dump_l、snprintf、s、android::String8::append、u，使用字符串 "%s (%p, size=%u) "，并访问全局量 DAT_00048768，根据条件分支处理。
// 名称：dump_l
// 地址：0x2f37c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::SimpleBestFitAllocator::dump_l(android::String8&, char const*) const */

void __thiscall
android::SimpleBestFitAllocator::dump_l(SimpleBestFitAllocator *this,String8 *param_1,char *param_2)

{
  uint uVar1;
  uint uVar2;
  int *param4;
  uint param3;
  uint param3_00;
  char *param7;
  bool bVar3;
  undefined4 local_130 [4];
  char acStack_120 [256];

  param4 = *(int **)(this + 0x18);
  param3_00 = 0;
  snprintf(acStack_120,0x100,"  %s (%p, size=%u)\n",param_2,this,*(uint *)(this + 0x20));
  android::String8::append((char *)param_1);
  param3 = 0;
  while (param4 != (int *)0x0) {
    local_130[0] = DAT_00048768;
    local_130[1] = DAT_0004876c;
    local_130[2] = DAT_00048770;
    local_130[3] = DAT_00048774;
    uVar1 = 0;
    if ((param4[3] != 0) && (uVar1 = 0, *(int **)(param4[3] + 8) != param4)) {
      uVar1 = 1;
    }
    uVar2 = 0;
    if (param4[2] != 0) {
      if (*(int **)(param4[2] + 0xc) == param4) {
        uVar2 = 0;
      }
      else {
        uVar2 = 2;
      }
    }
    if ((*(byte *)((int)param4 + 7) & 0xf0) == 0) {
      param7 = "A";
    }
    else {
      param7 = "F";
    }
    snprintf(acStack_120,0x100,"  %3u: %p | 0x%08X | 0x%08X | %s %s\n",param3_00,param4,*param4 << 5
             ,param4[1] << 5,param7,(char *)local_130[uVar2 | uVar1]);
    param3_00 = param3_00 + 1;
    android::String8::append((char *)param_1);
    uVar1 = (uint)*(byte *)((int)param4 + 7);
    bVar3 = (*(byte *)((int)param4 + 7) & 0xf0) == 0;
    if (bVar3) {
      uVar1 = param4[1];
    }
    param4 = (int *)param4[3];
    if (bVar3) {
      param3 = param3 + uVar1 * 0x20;
    }
  }
  snprintf(acStack_120,0x100,"  size allocated: %u (%u KB)\n",param3,param3 >> 10);
  android::String8::append((char *)param_1);
  return;
}
