// 功能：构造 InputManagerService 对象。
// rea decompile_all
// name: mmi::input::InputManagerService::InputManagerService
// address: 0x15fb94
// body: available
// range: 0x15fb94-0x15fda3 inclusive
// range: 0x15fe24-0x15fe2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4b7e2d073cdd07f931191ffc9c063096c5ae91843cd3fb43c158271848a6e9d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::input::InputManagerService::InputManagerService() */

void __thiscall mmi::input::InputManagerService::InputManagerService(InputManagerService *this)

{
  int iVar1;
  char *pcVar2;
  shared_ptr<mmi::utils::ICFRpcServer> asStack_50 [16];
  string asStack_40 [32];
  allocator aaStack_20 [8];
  unique_ptr auStack_18 [8];
  shared_ptr<mmi::audio::IAudioEffectManager> asStack_10 [16];
  
  IService::IService((IService *)this);
  std::enable_shared_from_this<mmi::input::InputManagerService>::enable_shared_from_this
            ((enable_shared_from_this<mmi::input::InputManagerService> *)(this + 8));
  *(undefined ***)this = &PTR_start_001a4500;
  *(undefined4 *)(this + 0x18) = 0xffffffff;
  std::__cxx11::string::string((string *)(this + 0x20));
  this[0x40] = (InputManagerService)0x0;
  std::atomic<bool>::atomic((atomic<bool> *)(this + 0x41),false);
  std::unique_ptr<std::thread,std::default_delete<std::thread>>::
  unique_ptr<std::default_delete<std::thread>,void>
            ((unique_ptr<std::thread,std::default_delete<std::thread>> *)(this + 0x48));
  std::shared_ptr<mmi::utils::ICFRpcServer>::shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcServer> *)(this + 0x50));
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::shared_ptr
            ((shared_ptr<mmi::utils::IRpcRequestHandler> *)(this + 0x60));
  std::unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>>::
  unique_ptr<std::default_delete<mmi::utils::CFThreadPool>,void>
            ((unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>> *)
             (this + 0x70));
  std::shared_mutex::shared_mutex((shared_mutex *)(this + 0x78));
  std::shared_mutex::shared_mutex((shared_mutex *)(this + 0xb0));
  std::atomic<bool>::atomic((atomic<bool> *)(this + 0xf0),false);
  std::atomic<bool>::atomic((atomic<bool> *)(this + 0xf1),true);
  std::shared_ptr<mmi::audio::IAudioEffectManager>::shared_ptr
            ((shared_ptr<mmi::audio::IAudioEffectManager> *)(this + 0xf8));
                    /* try { // try from 0015fc90 to 0015fc9b has its CatchHandler @ 0015fdc4 */
  _mmi_vlog(6,PTR_s_Input_001a8b00,0x56,"InputManagerService::InputManagerService");
  pcVar2 = (char *)mmi::mmi_module_name((mmi *)0x6);
  std::allocator<char>::allocator();
                    /* try { // try from 0015fcb8 to 0015fcbb has its CatchHandler @ 0015fdb4 */
  std::__cxx11::string::string(asStack_40,pcVar2,aaStack_20);
                    /* try { // try from 0015fcc8 to 0015fccb has its CatchHandler @ 0015fda4 */
  mmi::utils::createRpcServer(asStack_40);
  std::shared_ptr<mmi::utils::ICFRpcServer>::operator=
            ((shared_ptr<mmi::utils::ICFRpcServer> *)(this + 0x50),asStack_50);
  std::shared_ptr<mmi::utils::ICFRpcServer>::~shared_ptr(asStack_50);
  std::__cxx11::string::~string(asStack_40);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
                    /* try { // try from 0015fd04 to 0015fd87 has its CatchHandler @ 0015fdc4 */
  std::make_unique<mmi::utils::CFThreadPool,unsigned_long_const&>((ulong *)&DAT_0017d9a8);
  std::unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>>::operator=
            ((unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>> *)
             (this + 0x70),auStack_18);
  std::unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>>::
  ~unique_ptr((unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>> *)
              auStack_18);
  iVar1 = pipe((int *)(this + 0xe8));
  if (iVar1 == -1) {
    _mmi_vlog(6,PTR_s_Input_001a8b00,0x5f,"Failed to create pipe");
    *(undefined4 *)(this + 0xe8) = 0xffffffff;
    *(undefined4 *)(this + 0xec) = 0xffffffff;
  }
  mmi::audio::defaultAudioEffectManager();
  std::shared_ptr<mmi::audio::IAudioEffectManager>::operator=
            ((shared_ptr<mmi::audio::IAudioEffectManager> *)(this + 0xf8),asStack_10);
  std::shared_ptr<mmi::audio::IAudioEffectManager>::~shared_ptr(asStack_10);
  return;
}

