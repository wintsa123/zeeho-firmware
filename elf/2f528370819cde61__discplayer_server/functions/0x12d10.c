// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、android::RefBase::RefBase、FUN_000129f8、_M_erase、spdiscplayer::DiscPlayer::CleanUpDiStructure，读写参数对象字段。
// 名称：FUN_00012d10
// 地址：0x12d10
// 组件：discplayer_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00012c58) */
/* WARNING: Removing unreachable block (ram,0x00012c4a) */
/* WARNING: Removing unreachable block (ram,0x00012c52) */
/* WARNING: Removing unreachable block (ram,0x00012c62) */

undefined4 *
FUN_00012d10(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined4 *puVar1;

  android::RefBase::RefBase((RefBase *)(param_1 + 0x139));
  FUN_000129f8(param_1,&spdiscplayer::IDiscPlayer::descriptor,extraout_r2,
               &spdiscplayer::DiscPlayer::VTT,param_4);
  *param_1 = android::RefBase::~RefBase;
  param_1[0x139] = 0x253f0;
  puVar1 = param_1 + 6;
  param_1[1] = 0x25390;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = puVar1;
  param_1[9] = puVar1;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0x135] = 0xb;
  param_1[0x136] = 0xb;
  param_1[0x137] = 0;
  *(undefined2 *)(param_1 + 0x138) = 0;
  std::
  _Rb_tree<spdiscplayer::DPCallbackType,std::pair<spdiscplayer::DPCallbackType_const,int>,std::_Select1st<std::pair<spdiscplayer::DPCallbackType_const,int>>,std::less<spdiscplayer::DPCallbackType>,std::allocator<std::pair<spdiscplayer::DPCallbackType_const,int>>>
  ::_M_erase((_Rb_tree<spdiscplayer::DPCallbackType,std::pair<spdiscplayer::DPCallbackType_const,int>,std::_Select1st<std::pair<spdiscplayer::DPCallbackType_const,int>>,std::less<spdiscplayer::DPCallbackType>,std::allocator<std::pair<spdiscplayer::DPCallbackType_const,int>>>
              *)(param_1 + 5),(_Rb_tree_node *)0x0);
  param_1[7] = 0;
  param_1[8] = puVar1;
  param_1[9] = puVar1;
  param_1[10] = 0;
  spdiscplayer::DiscPlayer::CleanUpDiStructure();
  return param_1;
}
